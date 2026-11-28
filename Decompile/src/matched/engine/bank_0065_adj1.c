/* bank_0065 adjustor-thunk family (FUN_00796a40 .. FUN_00796db0) — SKIPPED.
 *
 * All 8 units are 20-byte compiler-generated adjustor thunks of the form
 *
 *     mov  eax, ecx
 *     mov  ecx, [esp+4]
 *     mov  edx, [ecx]
 *     mov  [esp+4], eax
 *     mov  eax, [edx+OFFSET]   ; OFFSET = 0x118..0x188, vtable slot OFFSET/4
 *     jmp  eax
 *
 * i.e. a secondary-base / virtual-inheritance thunk that re-dispatches through
 * the vtable of the object passed as the first stack argument, forwarding the
 * incoming `this` (ecx) as the callee's first argument.  The slot index runs up
 * to 0x188/4 = 98, so the owning class has ~99 virtual functions; the thunks
 * sit in a large .rdata vtable at VA 0xa14144.. (e.g. 0xa14168 -> 0x00796a40).
 *
 * This shape is NOT emitted by per-unit MSVC 2008 /O2 /TP compilation.  Probes
 * in work/dev/scratch/adj1/ cover MI secondary-base, virtual-base, covariant
 * return, /vmg and /vmm, and 99/100-virtual hierarchies: a single TU either
 * devirtualises the call or emits the classic `sub ecx,N; jmp` thunk, never the
 * [esp+4]-vtable form.  submit.py on 0x00796db0 reports:
 *     first diff +0x0: want 8b c1 8b 4c 24 04 8b 11 got c3; size want 20 got 1
 *     score 0.00% (0/6 insns) — category: structure
 * The [esp+4] form is synthesised only when the full class hierarchy's vtable is
 * built across translation units, which the per-unit harness cannot reproduce.
 * No inline-asm/naked workaround is used (no matched source in the repo does).
 */