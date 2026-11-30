#!/usr/bin/env python3
"""Score a model on held-out registry pairs: compile its answer and compare.

    python3 training/eval_generate.py --model mlx-community/Qwen2.5-Coder-7B-Instruct-4bit --limit 20
    python3 training/eval_generate.py --model ... --adapter training/out --limit 20

For each held-out function it asks the model for source, compiles it with the
original MSVC 2008 toolchain, and reports the instruction-level score against
the retail bytes. `compiled` + `identical` are the numbers to compare across
runs; 100% identical is what verify.py would call a match.
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
DEC = REPO / "Decompile"
sys.path.insert(0, str(DEC / "tools/match"))

import score as scoremod  # noqa: E402
from coff import Coff  # noqa: E402
from pe import PE  # noqa: E402

DATA = REPO / "Decompile/training/data/lora/valid_full.jsonl"
IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"
CL = DEC / "tools/msvc/cl.sh"


def extract_code(text: str) -> str:
    if "```" in text:
        chunks = text.split("```")
        for c in chunks[1::2]:
            c = c.split("\n", 1)[1] if "\n" in c else c
            if "{" in c:
                return c.strip()
    return text.strip()


def compile_and_score(source: str, rec: dict, workdir: Path) -> dict:
    # Workers name bodies FUN_<addr>; the model invents its own name. Rename the
    # first definition so the object exposes the symbol the registry expects.
    expected = "FUN_" + rec["address"][2:]
    m = re.search(r"\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{", source)
    if m and m.group(1) != expected:
        source = re.sub(r"\b" + re.escape(m.group(1)) + r"\b", expected, source)
    cpp = "/TP" in rec["flags"] or "class " in source or "::" in source
    suffix = ".cpp" if cpp else ".c"
    path = workdir / f"gen_{rec['address']}{suffix}"
    path.write_text(source + "\n", encoding="utf-8")
    flags = [f for f in rec["flags"] if f.startswith("/")] or ["/O2", "/TP" if cpp else "/TC", "/MD"]
    if cpp and "/TP" not in flags:
        flags = ["/TP" if f in ("/TC",) else f for f in flags]
    obj = workdir / f"gen_{rec['address']}.obj"
    # cl.sh converts arguments that start with the repo path; pass paths
    # relative to the repo so it can translate them for the container.
    src_rel = path.relative_to(REPO)
    obj_rel = obj.relative_to(REPO)
    cmd = [str(CL), "/nologo", "/c", *flags, f"/Fo{obj_rel}", str(src_rel)]
    res = subprocess.run(cmd, cwd=REPO, capture_output=True, text=True)
    out = {"compiled": res.returncode == 0 and obj.is_file()}
    if not out["compiled"]:
        lines = (res.stdout + res.stderr).strip().splitlines()
        out["error"] = next((l for l in lines if "error" in l.lower()), lines[-1] if lines else "")
        return out
    try:
        coff = Coff.load(obj)
        sym = next((s for s, sz, sec in coff.functions()
                    if s.name.lstrip("_").startswith(f"FUN_{rec['address'][2:]}")), None)
        if sym is None:
            out["error"] = "no symbol in object"
            return out
        pe = PE(str(IMAGE))
        orig = scoremod.image_instructions(pe, int(rec["address"], 16), rec["size"])
        cand = scoremod.symbol_instructions(obj, sym.name)
        sc = scoremod.score([scoremod.normalize(i["text"]) for i in orig],
                            [scoremod.normalize(i["text"]) for i in cand])
        out.update(percent=sc["percent"], opcode=sc["opcode_percent"],
                   first=sc["first_diff"]["category"] if sc["first_diff"] else "-")
    except Exception as exc:  # noqa: BLE001
        out["error"] = f"score failed: {exc}"
    return out


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--model", default="")
    ap.add_argument("--adapter", default=None)
    ap.add_argument("--limit", type=int, default=20)
    ap.add_argument("--max-tokens", type=int, default=400)
    ap.add_argument("--out", default="Decompile/training/data/eval_baseline.json")
    ap.add_argument("--base-url", default=None,
                    help="OpenAI-compatible endpoint, e.g. the Colab tunnel")
    ap.add_argument("--api-key", default="")
    ap.add_argument("--model-name", default="qwen3-coder-30b")
    args = ap.parse_args()

    if args.base_url:
        import requests

        def generate_text(prompt: str, max_tokens: int) -> str:
            r = requests.post(
                args.base_url.rstrip("/") + "/chat/completions",
                headers={"Authorization": f"Bearer {args.api_key}"},
                json={"model": args.model_name,
                      "messages": [{"role": "user", "content": prompt}],
                      "max_tokens": max_tokens, "temperature": 0.0},
                timeout=180)
            r.raise_for_status()
            return r.json()["choices"][0]["message"]["content"]
    else:
        from mlx_lm import generate, load
        print(f"loading {args.model} ...", flush=True)
        model, tokenizer = load(args.model, adapter_path=args.adapter)

        def generate_text(prompt: str, max_tokens: int) -> str:
            if hasattr(tokenizer, "apply_chat_template") and "<|im_start|>" in prompt:
                return generate(model, tokenizer, prompt=prompt,
                                max_tokens=max_tokens, verbose=False)
            return generate(model, tokenizer, prompt=prompt,
                            max_tokens=max_tokens, verbose=False)

    recs = [json.loads(l) for l in DATA.read_text().splitlines()][: args.limit]
    results = []
    # cl.sh only mounts the repository into the container, so candidates must
    # be written under it (a system temp dir is invisible to the toolchain).
    workdir = REPO / "work/dev/train_eval"
    workdir.mkdir(parents=True, exist_ok=True)
    for f in workdir.glob("gen_*"):
        f.unlink(missing_ok=True)
    if True:
        for i, r in enumerate(recs, 1):
            messages = r["messages"][:2]  # system + user
            if args.base_url:
                prompt = messages[0]["content"] + "\n\n" + messages[1]["content"]
            else:
                prompt = tokenizer.apply_chat_template(
                    messages, add_generation_prompt=True, tokenize=False)
            text = generate_text(prompt, args.max_tokens)
            code = extract_code(text)
            res = compile_and_score(code, r, workdir)
            res.update(address=r["address"], source_file=r["source_file"])
            results.append(res)
            print(f"[{i}/{len(recs)}] {r['address']} compiled={res['compiled']} "
                  f"score={res.get('percent', 0):.1f}% {res.get('error','')[:60]}", flush=True)

    compiled = sum(1 for r in results if r["compiled"])
    identical = sum(1 for r in results if r.get("percent") == 100)
    avg = sum(r.get("percent", 0) for r in results) / max(1, len(results))
    summary = {"model": args.model, "adapter": args.adapter, "n": len(results),
               "compiled": compiled, "identical": identical, "avg_percent": round(avg, 2)}
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)
    Path(args.out).write_text(json.dumps({"summary": summary, "results": results}, indent=2))
    print(json.dumps(summary))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
