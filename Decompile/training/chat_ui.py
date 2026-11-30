#!/usr/bin/env python3
"""A local browser chat UI for the big model on the Colab A100.

Stdlib only; it serves a single page and proxies /api/chat to the OpenAI
endpoint exposed by the SSH tunnel (see ``colab/serve_bigmodel.sh tunnel``).

    python3 Decompile/training/chat_ui.py           # http://127.0.0.1:8088
    python3 Decompile/training/chat_ui.py --port 9000

The page and the API share an origin, so no CORS setup and no extra deps.
Stop with Ctrl-C.
"""
from __future__ import annotations

import argparse
import json
import os
import urllib.error
import urllib.request
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

DEFAULT_URL = os.environ.get("SMR_BIGMODEL_URL", "http://127.0.0.1:8000/v1")
DEFAULT_MODEL = os.environ.get("SMR_BIGMODEL_NAME", "smr-big")

PAGE = r"""<!doctype html>
<html lang="en">
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>SMR · big model</title>
<style>
  :root { color-scheme: dark; }
  * { box-sizing: border-box; }
  body { margin: 0; font: 15px/1.55 ui-sans-serif, system-ui, -apple-system, sans-serif;
         background: #0f1115; color: #e6e8ee; height: 100vh; display: flex; flex-direction: column; }
  header { padding: 12px 18px; border-bottom: 1px solid #242833; display: flex; gap: 12px;
           align-items: center; font-size: 13px; color: #8b93a7; }
  header b { color: #e6e8ee; font-weight: 600; }
  #log { flex: 1; overflow-y: auto; padding: 20px; display: flex; flex-direction: column; gap: 14px; }
  .msg { max-width: 760px; white-space: pre-wrap; word-break: break-word;
         padding: 12px 14px; border-radius: 10px; border: 1px solid #242833; }
  .user { align-self: flex-end; background: #1b2333; border-color: #2b3a55; }
  .bot  { align-self: flex-start; background: #14171e; }
  .meta { font-size: 11px; color: #6b7385; margin-top: 8px; }
  .err  { border-color: #6b2230; color: #ffb4c0; }
  footer { padding: 12px 18px 18px; border-top: 1px solid #242833; display: flex; gap: 10px; }
  textarea { flex: 1; resize: none; height: 64px; background: #14171e; color: inherit;
             border: 1px solid #242833; border-radius: 8px; padding: 10px 12px; font: inherit; }
  textarea:focus { outline: 1px solid #3d5a8a; }
  button { padding: 0 20px; border-radius: 8px; border: 1px solid #2b3a55; background: #1b2333;
           color: inherit; font: inherit; cursor: pointer; }
  button:disabled { opacity: .45; cursor: default; }
  input[type=text], select { background: #14171e; color: inherit; border: 1px solid #242833;
                     border-radius: 8px; padding: 7px 10px; font: inherit; font-size: 13px; }
  input[type=text] { flex: 1; }
  #sysbar { padding: 10px 18px 0; display: flex; gap: 8px; align-items: center; }
  #sysbar label { font-size: 12px; color: #8b93a7; white-space: nowrap; }
</style>
<header><b>smr-big</b><span id="model"></span><span id="state">connecting…</span></header>
<div id="sysbar"><label>mode</label>
  <select id="mode">
    <option value="chat" selected>chat</option>
    <option value="re">reverse-engineer</option>
  </select>
  <input type="text" id="sys" value="" placeholder="optional system prompt">
</div>
<div id="log"></div>
<footer>
  <textarea id="in" placeholder="Ask about a function, paste disassembly, or describe the shape you want…"></textarea>
  <button id="send">Send</button>
</footer>
<script>
const log = document.getElementById('log'), input = document.getElementById('in');
const send = document.getElementById('send'), state = document.getElementById('state');
const sys = document.getElementById('sys'), mode = document.getElementById('mode');
let messages = [];

const RE_PROMPT = 'You are a reverse engineer. Reconstruct Microsoft Visual C++ 2008 ' +
  'source from x86 disassembly. Answer with one function definition and nothing else: ' +
  'no prose, no fences. The definition must compile with MSVC 2008 (/O2, /MD) and ' +
  'produce exactly the given bytes.';

function applyMode() {
  sys.value = mode.value === 're' ? RE_PROMPT : '';
}
mode.onchange = applyMode;
applyMode();

document.getElementById('model').textContent = '';
fetch('api/health').then(r => r.json()).then(d => {
  document.getElementById('model').textContent = d.model;
  state.textContent = 'ready';
}).catch(() => { state.textContent = 'tunnel down'; state.style.color = '#ffb4c0'; });

function bubble(cls, text) {
  const d = document.createElement('div');
  d.className = 'msg ' + cls;
  d.textContent = text;
  log.appendChild(d);
  log.scrollTop = log.scrollHeight;
  return d;
}

async function ask() {
  const text = input.value.trim();
  if (!text || send.disabled) return;
  input.value = '';
  messages.push({ role: 'user', content: text });
  bubble('user', text);
  const pending = bubble('bot', '…');
  send.disabled = true; state.textContent = 'thinking…';
  try {
    const r = await fetch('api/chat', {
      method: 'POST', headers: { 'Content-Type': 'application/json' },
      body: JSON.stringify({ messages, system: sys.value, max_tokens: 1200 }),
    });
    const d = await r.json();
    if (!r.ok) throw new Error(d.error || r.statusText);
    pending.textContent = d.text;
    const m = document.createElement('div');
    m.className = 'meta';
    m.textContent = `${d.completion_tokens} tok · ${d.seconds.toFixed(1)}s · ${d.tokens_per_second} tok/s`;
    pending.appendChild(m);
    messages.push({ role: 'assistant', content: d.text });
    state.textContent = 'ready';
  } catch (e) {
    pending.textContent = String(e.message || e);
    pending.classList.add('err');
    messages.pop();
    state.textContent = 'error';
  } finally {
    send.disabled = false;
  }
}

send.onclick = ask;
input.addEventListener('keydown', e => {
  if (e.key === 'Enter' && !e.shiftKey) { e.preventDefault(); ask(); }
});
</script>
</html>
"""


class Handler(BaseHTTPRequestHandler):
    base_url = DEFAULT_URL
    model = DEFAULT_MODEL

    def log_message(self, fmt, *args):  # keep the terminal readable
        pass

    def _send(self, code: int, body: bytes, ctype: str) -> None:
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(len(body)))
        self.send_header("Cache-Control", "no-store")
        self.end_headers()
        self.wfile.write(body)

    def do_GET(self):  # noqa: N802
        if self.path in ("/", "/index.html"):
            self._send(200, PAGE.encode(), "text/html; charset=utf-8")
        elif self.path == "/api/health":
            self._send(200, json.dumps({"model": self.model, "upstream": self.base_url}).encode(),
                       "application/json")
        else:
            self._send(404, b"not found", "text/plain")

    def do_POST(self):  # noqa: N802
        if self.path != "/api/chat":
            self._send(404, b"not found", "text/plain")
            return
        try:
            n = int(self.headers.get("Content-Length", "0"))
            req = json.loads(self.rfile.read(n) or b"{}")
        except Exception as e:
            self._send(400, json.dumps({"error": f"bad request: {e}"}).encode(), "application/json")
            return

        messages = list(req.get("messages") or [])
        system = (req.get("system") or "").strip()
        if system:
            messages = [{"role": "system", "content": system}] + messages
        body = {
            "model": self.model,
            "messages": messages,
            "max_tokens": int(req.get("max_tokens", 1200)),
            "temperature": 0.0,
            "chat_template_kwargs": {"enable_thinking": bool(req.get("thinking", False))},
        }
        upstream = urllib.request.Request(
            self.base_url.rstrip("/") + "/chat/completions",
            data=json.dumps(body).encode(),
            headers={"Content-Type": "application/json"},
        )
        t0 = __import__("time").time()
        try:
            with urllib.request.urlopen(upstream, timeout=600) as r:
                data = json.load(r)
        except urllib.error.URLError as e:
            self._send(502, json.dumps({
                "error": f"cannot reach {self.base_url}: {e}. Is the tunnel up? "
                         "bash Decompile/training/colab/serve_bigmodel.sh tunnel"
            }).encode(), "application/json")
            return
        except Exception as e:
            self._send(502, json.dumps({"error": str(e)}).encode(), "application/json")
            return

        dt = max(0.001, __import__("time").time() - t0)
        usage = data.get("usage") or {}
        ct = usage.get("completion_tokens") or 0
        self._send(200, json.dumps({
            "text": data["choices"][0]["message"]["content"],
            "seconds": round(dt, 2),
            "completion_tokens": ct,
            "tokens_per_second": round(ct / dt, 1),
        }).encode(), "application/json")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--port", type=int, default=int(os.environ.get("SMR_CHAT_PORT", "8088")))
    ap.add_argument("--host", default="127.0.0.1")
    ap.add_argument("--base-url", default=DEFAULT_URL)
    ap.add_argument("--model", default=DEFAULT_MODEL)
    args = ap.parse_args()

    Handler.base_url = args.base_url
    Handler.model = args.model
    srv = ThreadingHTTPServer((args.host, args.port), Handler)
    print(f"chat UI  http://{args.host}:{args.port}")
    print(f"upstream {args.base_url}  model {args.model}")
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        print("\nbye")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
