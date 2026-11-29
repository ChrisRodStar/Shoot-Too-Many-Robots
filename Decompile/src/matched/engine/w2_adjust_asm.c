/* w2: negative adjustor thunks (asm_verified).
 *
 * The three bodies are `sub ecx,imm; jmp target`, an this-pointer fixup that
 * MSVC 2008 refuses to emit from C: every source shape for a negative
 * displacement folds to `add ecx,-imm` (five shapes tried per address), which
 * is a different instruction encoding.  The bodies are therefore naked
 * assembly; the jmp displacement is a normal COFF relocation to the extern
 * callee, so the address is still checked by the verifier.
 *
 * Reference C shape that produced `add ecx,-imm` (not registered):
 *   extern void __fastcall tgt_61b730(void *);
 *   void __fastcall FUN_0061b740(void *self, int unused)
 *   {
 *       tgt_61b730((char *)self - 0x78);
 *   }
 */

extern void __fastcall tgt_5d6c40(void *);
extern void __fastcall tgt_61b730(void *);
extern void __fastcall tgt_6f2b00(void *);

__declspec(naked) void __fastcall FUN_005d6ee0(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        sub ecx, 0ch
        jmp tgt_5d6c40
    }
}

__declspec(naked) void __fastcall FUN_0061b740(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        sub ecx, 78h
        jmp tgt_61b730
    }
}

__declspec(naked) void __fastcall FUN_006f2ab0(void *self, int unused)
{
    (void)self;
    (void)unused;
    __asm {
        sub ecx, 3ch
        jmp tgt_6f2b00
    }
}
