# Qwen3.8 Flash Next Coder — fixed Colab G4 run

Paste each block into its own Colab cell, in order. Requires **G4** (96 GB).
Patched: 2x16K context, arch autodetect, -j 32, key `smr-bench`, cloudflared tunnel,
Hugging Face token (from Drive `SMR/hf.token` or Colab Secret `HF_TOKEN`) + hf_transfer.

# Qwen3.8 Flash Next Coder — Colab G4
Interactive inference with llama.cpp, 3 parallel requests, 32K tokens per request. Select **Runtime → Change runtime type → G4 GPU**, High-RAM if available. Run the cells in order. This is a prepared, statically validated notebook; GPU execution and throughput have not been tested. Colab compute units are consumed while the runtime is allocated. Use paid interactive compute, not a public hosted service. [Model card](https://huggingface.co/ISTA-DASLab/Qwen3.8-Flash-Next-GSQ-RCO-Coder-GGUF) · [Server docs](https://github.com/ggml-org/llama.cpp/tree/master/tools/server) · [Colab FAQ](https://research.google.com/colaboratory/faq.html).

### Cell 2 — code
```python
import os, shutil, subprocess, pathlib, sys
from pathlib import Path
ROOT = Path('/content/qwen-coder')
ROOT.mkdir(exist_ok=True)
REPO = 'ISTA-DASLab/Qwen3.8-Flash-Next-GSQ-RCO-Coder-GGUF'
MODEL_ID = 'qwen-flash-next-coder'
MODEL_DIR = ROOT / 'weights'
SRC = ROOT / 'llama.cpp'
LOG = ROOT / 'server.log'
PORT = 8080
BASE = f'http://127.0.0.1:{PORT}'
SLOTS = 2
CONTEXT_PER_SLOT = 16384
MAX_OUTPUT = 8192
subprocess.run(['nvidia-smi'], check=True)
subprocess.run(['free', '-h'], check=True)
subprocess.run(['df', '-h', '/content'], check=True)
gpu = subprocess.check_output(['nvidia-smi','--query-gpu=name,memory.total','--format=csv,noheader,nounits'], text=True).strip()
print(gpu)
if max(int(x.rsplit(',',1)[1]) for x in gpu.splitlines()) < 85000:
    raise RuntimeError('Select a full G4 GPU (approximately 96 GB VRAM) for these defaults.')
if shutil.disk_usage(ROOT).free < 75_000_000_000 and not MODEL_DIR.exists():
    raise RuntimeError('Need at least 75 GB of free disk for initial download and build.')
```

### Cell 3 — code
```python
import os, pathlib
def load_hf_token():
    for p in ('/content/drive/MyDrive/SMR/hf.token', '/content/smr-hf.token'):
        if pathlib.Path(p).exists():
            return pathlib.Path(p).read_text().strip()
    try:
        from google.colab import userdata
        return userdata.get('HF_TOKEN')
    except Exception:
        return None
_tok = load_hf_token()
if _tok:
    os.environ['HF_TOKEN'] = _tok
    os.environ['HUGGING_FACE_HUB_TOKEN'] = _tok
print('HF token:', 'loaded' if _tok else 'not found (public downloads only)')

# Faster parallel downloads (hf_transfer) when the token is present.
if _tok:
    os.environ['HF_HUB_ENABLE_HF_TRANSFER'] = '1'
    import subprocess as _sp
    _sp.run(['pip','install','-q','hf_transfer'])
print('hf_transfer:', os.environ.get('HF_HUB_ENABLE_HF_TRANSFER', 'off'))
```

## 2. Build the CUDA inference server
Use a current upstream version because the model uses the newer `qwen4exp` architecture. First build may take several minutes. The git revision is printed for reproducibility.

### Cell 5 — code
```python
subprocess.run([sys.executable, '-m', 'pip', 'install', '-q', '-U', 'huggingface_hub', 'requests'], check=True)
subprocess.run(['nvcc', '--version'], check=True)
try:
    cap = subprocess.check_output(['nvidia-smi','--query-gpu=compute_cap','--format=csv,noheader'], text=True).strip()
except subprocess.CalledProcessError:
    import torch
    cap = '.'.join(map(str, torch.cuda.get_device_capability()))
ARCH = cap.replace('.', '')
print('CUDA compute capability', cap, '-> sm_' + ARCH)
if not (SRC / '.git').exists():
    subprocess.run(['git','clone','--depth','1','https://github.com/ggml-org/llama.cpp.git',str(SRC)], check=True)
subprocess.run(['git','-C',str(SRC),'rev-parse','HEAD'], check=True)
subprocess.run(['cmake','-S',str(SRC),'-B',str(SRC/'build'),'-DGGML_CUDA=ON','-DCMAKE_CUDA_ARCHITECTURES='+ARCH,'-DCMAKE_BUILD_TYPE=Release'],check=True)
subprocess.run(['cmake','--build',str(SRC/'build'),'--target','llama-server','-j',str(min(32,os.cpu_count() or 8))],check=True)
SERVER = SRC/'build/bin/llama-server'
subprocess.run([str(SERVER),'--version'],check=True)
```

## 3. Download both model shards
Approximately 58.4 GB. Files live on the temporary runtime disk. Downloads can resume within the same runtime; a fresh runtime may require downloading them again.

### Cell 7 — code
```python
from huggingface_hub import snapshot_download
snapshot_download(repo_id=REPO, local_dir=str(MODEL_DIR),
                  allow_patterns=['IQ1_M/*.gguf'],
                  token=os.environ.get('HF_TOKEN'))
first = list(MODEL_DIR.glob('IQ1_M/*-00001-of-00002.gguf'))
second = list(MODEL_DIR.glob('IQ1_M/*-00002-of-00002.gguf'))
assert len(first)==len(second)==1, 'Both model shards must exist.'
MODEL = first[0]
print(f'Downloaded {(first[0].stat().st_size+second[0].stat().st_size)/1e9:.2f} GB')
```

## 4. Start one server with three parallel slots
The server binds to loopback only. It does not expose a public endpoint. 32K includes both input and generated output. If CUDA runs out of memory, set `CONTEXT_PER_SLOT = 16384`, then rerun this cell and the configuration cell. You can also reduce SLOTS to 2. GPU layers are requested in full; inspect the log to verify actual placement.

### Cell 9 — code
```python
import requests, time
if 'proc' in globals() and proc.poll() is None:
    proc.terminate()
    try: proc.wait(timeout=30)
    except subprocess.TimeoutExpired:
        proc.kill(); proc.wait()
API_KEY = 'smr-bench'
KEY_FILE = ROOT/'api-key'
KEY_FILE.write_text(API_KEY + '\n'); os.chmod(KEY_FILE, 0o600)
HEADERS = {'Authorization': 'Bearer '+API_KEY}
cmd = [str(SERVER),'-m',str(MODEL),'--alias',MODEL_ID,'--host','127.0.0.1','--port',str(PORT),
       '--api-key-file',str(KEY_FILE),'-ngl','99','--parallel',str(SLOTS),
       '--ctx-size',str(SLOTS*CONTEXT_PER_SLOT),
       '--cont-batching','--flash-attn','on','--jinja']
with LOG.open('w') as f:
    proc = subprocess.Popen(cmd, stdout=f, stderr=subprocess.STDOUT, start_new_session=True)
for attempt in range(360):
    if proc.poll() is not None:
        raise RuntimeError(LOG.read_text(errors='replace')[-8000:])
    try:
        if requests.get(BASE+'/health',headers=HEADERS,timeout=3).status_code==200:
            print('Server ready'); break
    except requests.RequestException: pass
    time.sleep(5)
else:
    raise TimeoutError('Server still not ready; check '+str(LOG))
print(requests.get(BASE+'/v1/models',headers=HEADERS,timeout=10).json())
subprocess.run(['nvidia-smi'],check=True)
```

### Cell 10 — code
```python
# Public endpoint via cloudflared quick tunnel (no account needed).
subprocess.run(['curl','-sL','-o','/content/cloudflared',
    'https://github.com/cloudflare/cloudflared/releases/latest/download/cloudflared-linux-amd64'], check=True)
os.chmod('/content/cloudflared', 0o755)
import re
cf = subprocess.Popen(['/content/cloudflared','tunnel','--url',BASE,'--no-autoupdate'],
                      stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
PUBLIC = None
for _ in range(90):
    line = cf.stdout.readline()
    m = re.search(r'https://[-a-z0-9]+\.trycloudflare\.com', line)
    if m:
        PUBLIC = m.group(0); break
print('BASE URL :', PUBLIC)
print('API KEY  :', API_KEY)
print('MODEL    :', MODEL_ID)
if PUBLIC:
    r = requests.get(PUBLIC + '/v1/models', headers=HEADERS, timeout=60)
    print('public check:', r.status_code)
```

## 5. Test concurrent requests
Three independent prompts are submitted together. Output is a smoke test, not a decompilation-quality benchmark. Inspect results and elapsed time. If the model returns only reasoning, increase the test output budget.

### Cell 12 — code
```python
from concurrent.futures import ThreadPoolExecutor
prompts = [
    'Explain what x86 instructions push ebp; mov ebp, esp do in a function prologue.',
    'Write a C function that returns the larger of two signed integers.',
    'Explain the difference between cdecl and stdcall on 32-bit x86.'
]
def ask(prompt):
    start=time.monotonic()
    r=requests.post(BASE+'/v1/chat/completions',headers=HEADERS,json={'model':MODEL_ID,'messages':[{'role':'user','content':prompt}],'max_tokens':1024,'temperature':0.2},timeout=600)
    r.raise_for_status()
    data=r.json(); return {'seconds':round(time.monotonic()-start,2),'message':data['choices'][0]['message'],'usage':data.get('usage')}
start=time.monotonic()
with ThreadPoolExecutor(max_workers=3) as pool:
    for result in pool.map(ask,prompts): print(result,'\n')
print('Total wall time:',round(time.monotonic()-start,2),'seconds')
```

## 6. Check tool calling before using OpenCode
A valid structured tool call is required for agentic coding. This test does not execute a tool. A failed test means the model/template is not ready for OpenCode even if plain chat works.

### Cell 14 — code
```python
r = requests.post(BASE+'/v1/chat/completions',headers=HEADERS,json={
    'model':MODEL_ID,'messages':[{'role':'user','content':'Call add_numbers with a=2 and b=3. Do not answer directly.'}],
    'tools':[{'type':'function','function':{'name':'add_numbers','description':'Add two integers','parameters':{'type':'object','properties':{'a':{'type':'integer'},'b':{'type':'integer'}},'required':['a','b']}}}],
    'tool_choice':'auto','max_tokens':1024,'temperature':0.1},timeout=300)
r.raise_for_status()
msg=r.json()['choices'][0]['message']
print(msg)
if not msg.get('tool_calls'):
    print('WARNING: No structured tool call. Check the embedded chat template and latest llama.cpp support before using OpenCode.')
```

## 7. OpenCode configuration
This produces a config for the current OpenCode provider schema, plus an older-version alternative. Merge the relevant provider and model entries into your existing config rather than replacing it. Set `QWEN_COLAB_API_KEY` in the shell running OpenCode. If running OpenCode on your Mac, a private supported connection to the runtime must forward the remote loopback port 8080 to your Mac; localhost alone will not reach Colab. The notebook intentionally does not open a public tunnel. Google offers an [official Colab CLI with SSH access](https://github.com/googlecolab/google-colab-cli); availability depends on the plan/runtime. See the companion instructions. If running OpenCode within the same runtime, no forwarding is necessary.

### Cell 16 — code
```python
import json
limit={'context':CONTEXT_PER_SLOT,'output':min(MAX_OUTPUT,CONTEXT_PER_SLOT//4)}
config={'$schema':'https://opencode.ai/config.json','model':'colab/'+MODEL_ID,'providers':{'colab':{'name':'Colab Qwen','env':['QWEN_COLAB_API_KEY'],'package':'@opencode/ai/providers/openai-compatible','settings':{'baseURL':BASE+'/v1'},'models':{MODEL_ID:{'name':'Qwen Flash Next Coder','limit':limit}}}}}
legacy={'$schema':'https://opencode.ai/config.json','model':'colab/'+MODEL_ID,'provider':{'colab':{'name':'Colab Qwen','npm':'@ai-sdk/openai-compatible','options':{'baseURL':BASE+'/v1','apiKey':'{env:QWEN_COLAB_API_KEY}'},'models':{MODEL_ID:{'name':'Qwen Flash Next Coder','limit':limit}}}}}
for name,obj in [('opencode-current.json',config),('opencode-legacy.json',legacy)]:
    (ROOT/name).write_text(json.dumps(obj,indent=2)+'\n')
    print(name, json.dumps(obj,indent=2))
print('Private API key is stored in',KEY_FILE,'; retrieve it privately, do not publish it.')
```

## 8. Diagnostics / shutdown
Run diagnostics whenever needed. Only run the final shutdown cell when finished. Stopping the server alone does not release the Colab GPU: disconnect and delete the runtime in Colab, or use `colab stop` for a CLI-managed session.

### Cell 18 — code
```python
print(LOG.read_text(errors='replace')[-6000:])
subprocess.run(['nvidia-smi'],check=True)
```

### Cell 19 — code
```python
STOP_SERVER = False  # Change to True only when finished.
if STOP_SERVER:
    if 'proc' in globals() and proc.poll() is None:
        proc.terminate()
        try: proc.wait(timeout=30)
        except subprocess.TimeoutExpired: proc.kill(); proc.wait()
    print('Server stopped. Disconnect/delete the runtime to release GPU allocation.')
else:
    print('Server left running. Set STOP_SERVER=True and rerun to stop it.')
```
