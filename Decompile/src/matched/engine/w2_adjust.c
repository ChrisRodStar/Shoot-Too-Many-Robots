/* w2: adjustor thunks and one import forwarder.
 *
 * Adjustor bodies are `add/sub ecx,imm; jmp target` (multiple-inheritance
 * this-pointer fixups) or `mov ecx,[ecx+4]; jmp target`.  Written as a
 * thiscall tail call to an extern callee, whose address is supplied by the
 * entry's relocations.
 */

extern void __fastcall tgt_8214a0(void *);
extern void __fastcall tgt_5d6c40(void *);
extern void __fastcall tgt_61b730(void *);
extern void __fastcall tgt_6c9f40(void *);
extern void __fastcall tgt_6f2b00(void *);
extern void __fastcall tgt_776e40(void *);

void __fastcall FUN_0059b000(void *self, int unused)
{
    tgt_8214a0((char *)self + 0x14);
}

void __fastcall FUN_005d6ee0(void *self, int unused)
{
    tgt_5d6c40((char *)self - 0xc);
}

void __fastcall FUN_0061b740(void *self, int unused)
{
    tgt_61b730((char *)self - 0x78);
}

void __fastcall FUN_006caca0(void *self, int unused)
{
    tgt_6c9f40(*(void **)((char *)self + 4));
}

void __fastcall FUN_006f2ab0(void *self, int unused)
{
    tgt_6f2b00((char *)self - 0x3c);
}

void __fastcall FUN_00738ef0(void *self, int unused)
{
    tgt_776e40((char *)self + 0x1c);
}
