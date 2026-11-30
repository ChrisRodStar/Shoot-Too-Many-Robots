import os, subprocess, sys, json, time, torch

def read_epochs():
    try:
        return int(open('/content/epochs.txt').read().strip())
    except Exception:
        return 3

EPOCHS = read_epochs()
OUT = '/content/lora-smr-8b'
LOG = '/content/train_a100.log'

def log(*a):
    line = time.strftime('[%H:%M:%S] ') + ' '.join(str(x) for x in a)
    print(line, flush=True)
    with open(LOG, 'a') as f:
        f.write(line + '\n')

subprocess.run([sys.executable,'-m','pip','install','-q','unsloth'], check=True)
subprocess.run([sys.executable,'-m','pip','install','-q','--no-deps','trl','peft','accelerate','bitsandbytes','datasets'], check=True)

from unsloth import FastLanguageModel
from unsloth.chat_templates import get_chat_template, train_on_responses_only
from datasets import load_dataset
from trl import SFTTrainer, SFTConfig

MODEL = 'unsloth/Qwen3-8B'
MAX_SEQ = 2048
log('loading', MODEL)
model, tokenizer = FastLanguageModel.from_pretrained(
    model_name=MODEL, max_seq_length=MAX_SEQ, dtype=None, load_in_4bit=True)
tokenizer = get_chat_template(tokenizer, chat_template='qwen3')

model = FastLanguageModel.get_peft_model(
    model, r=32,
    target_modules=['q_proj','k_proj','v_proj','o_proj','gate_proj','up_proj','down_proj'],
    lora_alpha=32, lora_dropout=0.0, bias='none',
    use_gradient_checkpointing='unsloth', random_state=17)
log('VRAM GB', round(torch.cuda.memory_allocated()/1e9,1))

data = load_dataset('json', data_files={'train':'/content/train.jsonl','valid':'/content/valid.jsonl'})
def to_text(b):
    return {'text':[tokenizer.apply_chat_template(m, tokenize=False, add_generation_prompt=False) for m in b['messages']]}
train_ds = data['train'].map(to_text, batched=True, remove_columns=['messages'])
valid_ds = data['valid'].map(to_text, batched=True, remove_columns=['messages'])
log('train', len(train_ds), 'valid', len(valid_ds))

args = SFTConfig(
    output_dir='/content/checkpoints_a100', dataset_text_field='text',
    max_seq_length=MAX_SEQ, per_device_train_batch_size=8,
    gradient_accumulation_steps=2, warmup_ratio=0.03,
    num_train_epochs=EPOCHS, learning_rate=1e-4,
    fp16=not torch.cuda.is_bf16_supported(), bf16=torch.cuda.is_bf16_supported(),
    optim='adamw_8bit', weight_decay=0.001, lr_scheduler_type='cosine',
    logging_steps=10, eval_strategy='epoch', save_strategy='epoch',
    save_total_limit=2, load_best_model_at_end=True,
    metric_for_best_model='eval_loss', greater_is_better=False,
    seed=17, report_to='none')

trainer = SFTTrainer(model=model, tokenizer=tokenizer,
                     train_dataset=train_ds, eval_dataset=valid_ds, args=args)
trainer = train_on_responses_only(
    trainer,
    instruction_part='<|im_start|>user\n',
    response_part='<|im_start|>assistant\n',
)

start = time.time()
stats = trainer.train()
metrics = {'model': MODEL, 'epochs': EPOCHS, 'train_loss': stats.training_loss,
           'seconds': round(time.time()-start,1)}
metrics['eval_loss'] = trainer.evaluate().get('eval_loss')
log('train_loss', metrics['train_loss'], 'eval_loss', metrics['eval_loss'])

model.save_pretrained(OUT); tokenizer.save_pretrained(OUT)
json.dump(metrics, open('/content/metrics_a100.json','w'))
subprocess.run(['python3','-c',
  "import shutil;shutil.make_archive('/content/lora-smr-8b','zip','/content','lora-smr-8b')"], check=True)
log('saved adapter + metrics')
print('METRICSA100 ' + json.dumps(metrics), flush=True)
