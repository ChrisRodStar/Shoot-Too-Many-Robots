import os, subprocess, sys, json, time, torch

def read_epochs():
    try:
        return int(open('/content/epochs.txt').read().strip())
    except Exception:
        return int(os.environ.get('SMR_EPOCHS', '3'))
EPOCHS = read_epochs()
OUT = '/content/lora-smr-7b'
LOG = '/content/train.log'

def log(*a):
    line = time.strftime('[%H:%M:%S] ') + ' '.join(str(x) for x in a)
    print(line, flush=True)
    with open(LOG, 'a') as f:
        f.write(line + '\n')

subprocess.run([sys.executable,'-m','pip','install','-q','unsloth'], check=True)
subprocess.run([sys.executable,'-m','pip','install','-q','--no-deps','trl','peft','accelerate','bitsandbytes','datasets'], check=True)

from unsloth import FastLanguageModel
from datasets import load_dataset
from trl import SFTTrainer, SFTConfig

MAX_SEQ = 1024
MODEL = 'unsloth/Qwen2.5-Coder-7B-Instruct'
log('loading', MODEL)
model, tokenizer = FastLanguageModel.from_pretrained(
    model_name=MODEL, max_seq_length=MAX_SEQ, dtype=None, load_in_4bit=True)
model = FastLanguageModel.get_peft_model(
    model, r=16,
    target_modules=['q_proj','k_proj','v_proj','o_proj','gate_proj','up_proj','down_proj'],
    lora_alpha=16, lora_dropout=0.0, bias='none',
    use_gradient_checkpointing='unsloth', random_state=17)
log('VRAM allocated GB', round(torch.cuda.memory_allocated()/1e9, 2))

data = load_dataset('json', data_files={'train':'/content/train.jsonl','valid':'/content/valid.jsonl'})
def to_text(b):
    return {'text':[tokenizer.apply_chat_template(m, tokenize=False, add_generation_prompt=False) for m in b['messages']]}
train_ds = data['train'].map(to_text, batched=True, remove_columns=['messages'])
valid_ds = data['valid'].map(to_text, batched=True, remove_columns=['messages'])
log('train', len(train_ds), 'valid', len(valid_ds))

args = SFTConfig(
    output_dir='/content/checkpoints', dataset_text_field='text',
    max_seq_length=MAX_SEQ, per_device_train_batch_size=2,
    gradient_accumulation_steps=4, warmup_steps=20,
    num_train_epochs=EPOCHS, learning_rate=2e-4,
    fp16=not torch.cuda.is_bf16_supported(), bf16=torch.cuda.is_bf16_supported(),
    optim='adamw_8bit', weight_decay=0.001, lr_scheduler_type='linear',
    logging_steps=10, eval_strategy='epoch', save_strategy='epoch',
    save_total_limit=EPOCHS, seed=17, report_to='none')

trainer = SFTTrainer(model=model, tokenizer=tokenizer,
                     train_dataset=train_ds, eval_dataset=valid_ds, args=args)

start = time.time()
stats = trainer.train()
metrics = {'epochs': EPOCHS, 'train_loss': stats.training_loss,
           'seconds': round(time.time()-start, 1)}
log('train_loss', stats.training_loss, 'seconds', metrics['seconds'])

ev = trainer.evaluate()
metrics['eval_loss'] = ev.get('eval_loss')
log('eval_loss', metrics['eval_loss'])

model.save_pretrained(OUT); tokenizer.save_pretrained(OUT)
with open('/content/metrics.json','w') as f: json.dump(metrics, f)
subprocess.run(['python3','-c',
  "import shutil;shutil.make_archive('/content/lora-smr-7b','zip','/content','lora-smr-7b')"], check=True)
log('saved adapter + metrics')
print('METRICS ' + json.dumps(metrics), flush=True)
