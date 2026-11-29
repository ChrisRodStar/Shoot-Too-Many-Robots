/* Void wrapper that forwards the receiver as the single argument of a cdecl
   callee: `push ecx; call tgt; pop ecx; ret` (MSVC restores ECX after the
   call instead of dropping the argument with `add esp,4`). */

extern void __cdecl fn_83c220(void *self);

void __fastcall FUN_007bbc60(void *self, int unused) {
    (void)unused;
    fn_83c220(self);
}
