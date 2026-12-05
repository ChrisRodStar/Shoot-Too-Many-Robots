"""Compiler and relocation arguments shared by the matching commands."""
from __future__ import annotations

import json
from pathlib import Path


def compiler_flags(source: Path, explicit: str | None, includes: list[str] = (),
                   registered: dict | None = None, unit_source: str | None = None) -> list[str]:
    cpp = source.suffix.lower() in (".cpp", ".cc", ".cxx")
    if explicit is not None:
        flags = [flag.strip() for flag in explicit.split(",") if flag.strip()]
    else:
        entry = next((e for e in (registered or {}).get("functions", [])
                      if e["source"] == unit_source), None)
        if entry is not None:
            flags = entry.get("flags", registered.get("flags", []))
        else:
            flags = ["/O2", "/TP" if cpp else "/TC", "/MD"]
            if cpp:
                flags.append("/IDecompile/include")
    if cpp and not any(flag.upper() == "/TP" for flag in flags):
        raise SystemExit("a C++ source needs /TP in --flags")
    return [f"/I{p}" for p in includes] + flags


def relocation_map(raw: str) -> dict[str, int | str]:
    """Read the advertised JSON object or filename without stat'ing inline JSON."""
    try:
        value = json.loads(raw if raw.lstrip().startswith("{") else
                           Path(raw).read_text(encoding="utf-8"))
        if not isinstance(value, dict):
            raise ValueError("expected a JSON object")
        for symbol, addr in value.items():
            number = int(addr, 16) if isinstance(addr, str) else addr
            if type(number) is not int or not 0 <= number <= 0xffffffff:
                raise ValueError(f"invalid x86 address for {symbol!r}")
        return value
    except (OSError, ValueError) as exc:
        raise SystemExit(f"invalid --relocations: {exc}") from None
