# Qwen3.8 Flash Next Coder — all-in-one Colab G4 run

5 cells. G4 only. Mount Drive first (for `SMR/hf.token`) or use a Colab Secret
named `HF_TOKEN`. Cell 4 prints the public URL and the key.

## Cell 1 — setup (GPU check + HF token)
```python
import os, pathlib, shutil, subprocess, sys
from pathlib import Path

ROOT = Path('/content/qwen-coder'); ROOT.mkdir(exist_ok=True)
REPO = 'ISTA-DASLab/Qwen3.8-Flash-Next-GSQ-RCO-Coder-GGUF'
MODEL_ID = 'qwen-flash-next-coder'
MODEL_DIR, SRC, LOG = ROOT/'weights', ROOT/'llama.cpp', ROOT/'server.log'
PORT = 8080; BASE = f'http://127.0.0.1:{PORT}'
SLOTS, CONTEXT_PER_SLOT = 2, 16384

subprocess.run(['nvidia-smi'], check=True)
gpu = subprocess.check_output(['nvidia-smi','--query-gpu=memory.total','--format=csv,noheader,nounits'], text=True).strip()
if max(int(x) for x in gpu.splitlines()) < 85000:
    raise RuntimeError('Need a full G4 (~96 GB VRAM).')

def load_hf_token():
    for p in ('/content/drive/MyDrive/SMR/hf.token', '/content/smr-hf.token'):
        if Path(p).exists(): return Path(p).read_text().strip()
    try:
        from google.colab import userdata
        return userdata.get('HF_TOKEN')
    except Exception:
        return None

_tok = load_hf_token()
if _tok:
    os.environ['HF_TOKEN'] = os.environ['HUGGING_FACE_HUB_TOKEN'] = _tok
    os.environ['HF_HUB_ENABLE_HF_TRANSFER'] = '1'
    subprocess.run(['pip','install','-q','hf_transfer'])
print('token:', 'loaded' if _tok else 'none', '| hf_transfer:', os.environ.get('HF_HUB_ENABLE_HF_TRANSFER','off'))
```

## Cell 2 — build llama.cpp (arch autodetect, 32 jobs)
```python
subprocess.run([sys.executable,'-m','pip','install','-q','-U','huggingface_hub','requests'], check=True)
try:
    cap = subprocess.check_output(['nvidia-smi','--query-gpu=compute_cap','--format=csv,noheader'], text=True).strip()
except subprocess.CalledProcessError:
    import torch; cap = '.'.join(map(str, torch.cuda.get_device_capability()))
ARCH = cap.replace('.', '')
print('sm_' + ARCH)
if not (SRC/'.git').exists():
    subprocess.run(['git','clone','--depth','1','https://github.com/ggml-org/llama.cpp.git',str(SRC)], check=True)
subprocess.run(['cmake','-S',str(SRC),'-B',str(SRC/'build'),'-DGGML_CUDA=ON',
                '-DCMAKE_CUDA_ARCHITECTURES='+ARCH,'-DCMAKE_BUILD_TYPE=Release'], check=True)
subprocess.run(['cmake','--build',str(SRC/'build'),'--target','llama-server',
                '-j',str(min(32,os.cpu_count() or 8))], check=True)
SERVER = SRC/'build/bin/llama-server'
subprocess.run([str(SERVER),'--version'], check=True)
```

## Cell 3 — download the model (~58 GB)
```python
from huggingface_hub import snapshot_download
snapshot_download(repo_id=REPO, local_dir=str(MODEL_DIR),
                  allow_patterns=['IQ1_M/*.gguf'], token=os.environ.get('HF_TOKEN'))
MODEL = next(MODEL_DIR.glob('IQ1_M/*-00001-of-00002.gguf'))
assert next(MODEL_DIR.glob('IQ1_M/*-00002-of-00002.gguf'))
print('ready')
```

## Cell 4 — start server + public tunnel
```python
import requests, time, re
API_KEY = 'smr-bench'
KEY_FILE = ROOT/'api-key'; KEY_FILE.write_text(API_KEY+'\n'); os.chmod(KEY_FILE, 0o600)
HEADERS = {'Authorization': 'Bearer '+API_KEY}
cmd = [str(SERVER),'-m',str(MODEL),'--alias',MODEL_ID,'--host','127.0.0.1','--port',str(PORT),
       '--api-key-file',str(KEY_FILE),'-ngl','99','--parallel',str(SLOTS),
       '--ctx-size',str(SLOTS*CONTEXT_PER_SLOT),'--cont-batching','--flash-attn','on','--jinja']
proc = subprocess.Popen(cmd, stdout=LOG.open('w'), stderr=subprocess.STDOUT, start_new_session=True)
for _ in range(360):
    if proc.poll() is not None: raise RuntimeError(LOG.read_text()[-4000:])
    try:
        if requests.get(BASE+'/health', headers=HEADERS, timeout=3).status_code == 200: break
    except requests.RequestException: pass
    time.sleep(5)
print('server ready')
subprocess.run(['curl','-sL','-o','/content/cloudflared',
  'https://github.com/cloudflare/cloudflared/releases/latest/download/cloudflared-linux-amd64'], check=True)
os.chmod('/content/cloudflared', 0o755)
cf = subprocess.Popen(['/content/cloudflared','tunnel','--url',BASE,'--no-autoupdate'],
                      stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
PUBLIC = None
for _ in range(90):
    m = re.search(r'https://[-a-z0-9]+\.trycloudflare\.com', cf.stdout.readline())
    if m: PUBLIC = m.group(0); break
print('BASE URL:', PUBLIC); print('API KEY :', API_KEY)
```

## Cell 5 — test, then stop when done
```python
import json
r = requests.post(BASE+'/v1/chat/completions', headers=HEADERS, json={
    'model': MODEL_ID, 'max_tokens': 200,
    'messages': [{'role':'user','content':'Write int add(int a,int b){return a+b;} in MSVC style.'}]}, timeout=300)
print(r.json()['choices'][0]['message']['content'][:500])

STOP = False   # set True when finished
if STOP:
    proc.terminate(); cf.terminate()
    print('stopped — now disconnect the runtime to release the GPU')
```
