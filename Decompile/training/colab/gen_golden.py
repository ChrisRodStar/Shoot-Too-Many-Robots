"""Generate golden-set answers on the Colab GPU and save them for local scoring.

Reads /content/golden_prompts.json, writes /content/golden_gen.json. Loads the
adapter from /content/lora-smr-7b unless /content/no_adapter exists (baseline).
Plain transformers + PEFT: no Unsloth inference patches involved.
"""
import json, os, torch
from transformers import AutoModelForCausalLM, AutoTokenizer, BitsAndBytesConfig

def _read(path, default):
    try:
        return open(path).read().strip()
    except Exception:
        return default

BASE = _read('/content/base_model.txt', 'unsloth/Qwen2.5-Coder-7B-Instruct')
ADAPTER = _read('/content/adapter_path.txt', '/content/lora-smr-7b')
prompts = json.load(open('/content/golden_prompts.json'))

tok = AutoTokenizer.from_pretrained(BASE)
bnb = BitsAndBytesConfig(load_in_4bit=True, bnb_4bit_quant_type='nf4',
                         bnb_4bit_compute_dtype=torch.float16)
model = AutoModelForCausalLM.from_pretrained(BASE, quantization_config=bnb,
                                             device_map='cuda')
if not os.path.exists('/content/no_adapter'):
    from peft import PeftModel
    model = PeftModel.from_pretrained(model, ADAPTER)
model.eval()

out = []
for i, p in enumerate(prompts, 1):
    text = tok.apply_chat_template(p['messages'], add_generation_prompt=True, tokenize=False)
    ids = tok(text, return_tensors='pt').to('cuda')
    with torch.no_grad():
        gen = model.generate(input_ids=ids, max_new_tokens=400, do_sample=False,
                             pad_token_id=tok.eos_token_id)
    answer = tok.decode(gen[0][ids.shape[1]:], skip_special_tokens=True)
    out.append({'address': p['address'], 'text': answer})
    print(i, p['address'], len(answer), flush=True)

json.dump(out, open('/content/golden_gen.json', 'w'))
print('saved golden_gen')
