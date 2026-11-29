/* w2: EH cleanup landing pads, reproduced verbatim as assembly.
 *
 * Ghidra exported these as separate 8-byte functions, but they are the
 * compiler's exception-cleanup blocks for locals of one large parent routine
 * in the 0x00974xxx-0x00977xxx region: each one builds the address of a local
 * in the PARENT's frame (`lea ecx,[ebp-N]`, or `mov ecx,[ebp-N]` when the
 * local is a pointer) and tail-jumps to that local's destructor
 * (0x008214a0 / 0x0040ef10 / 0x0040e8d0 / 0x00404770).  They have no
 * prologue, never return, and therefore cannot be produced by compiling a
 * standalone function; they are only reachable from the parent's SEH handler.
 *
 * The C equivalent, for documentation, is
 *     ((void (__fastcall *)(void *))0x008214a0)(&local);
 * at the point where the parent's scope is unwound.
 *
 * Bodies are naked assembly so the bytes are exactly the retail instructions;
 * the jump displacement is a COFF relocation to the extern destructor, so the
 * target address is still verified.
 */

extern void dt_8214a0(void);
extern void dt_40ef10(void);
extern void dt_40e8d0(void);
extern void dt_404770(void);

__declspec(naked) void FUN_00975770(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009757f6(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009758a0(void)
{
    __asm {
        lea ecx, [ebp-3ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097599b(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00975a56(void)
{
    __asm {
        lea ecx, [ebp-50h]
        jmp dt_404770
    }
}

__declspec(naked) void FUN_00976051(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097606f(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976082(void)
{
    __asm {
        lea ecx, [ebp-58h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009760ed(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976116(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976157(void)
{
    __asm {
        lea ecx, [ebp+34h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_0097615f(void)
{
    __asm {
        lea ecx, [ebp+4h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00976182(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097618a(void)
{
    __asm {
        lea ecx, [ebp-54h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976192(void)
{
    __asm {
        lea ecx, [ebp-44h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_0097619a(void)
{
    __asm {
        lea ecx, [ebp-34h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009761a2(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009761c0(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009761c8(void)
{
    __asm {
        lea ecx, [ebp-7ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009761d0(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009761e3(void)
{
    __asm {
        lea ecx, [ebp-7ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009761eb(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009761fe(void)
{
    __asm {
        lea ecx, [ebp-7ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976206(void)
{
    __asm {
        lea ecx, [ebp-6ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976219(void)
{
    __asm {
        lea ecx, [ebp-7ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976221(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976234(void)
{
    __asm {
        lea ecx, [ebp-7ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976286(void)
{
    __asm {
        lea ecx, [ebp-1ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009762a9(void)
{
    __asm {
        lea ecx, [ebp-34h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009762b1(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009762d4(void)
{
    __asm {
        lea ecx, [ebp-1ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009762f7(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097630d(void)
{
    __asm {
        lea ecx, [ebp-58h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976315(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976345(void)
{
    __asm {
        lea ecx, [ebp-3ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097634d(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976370(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976378(void)
{
    __asm {
        lea ecx, [ebp-34h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976380(void)
{
    __asm {
        lea ecx, [ebp-44h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009763a3(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009763ab(void)
{
    __asm {
        lea ecx, [ebp-58h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009763c9(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009763d1(void)
{
    __asm {
        lea ecx, [ebp-70h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976454(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097645c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976464(void)
{
    __asm {
        lea ecx, [ebp-58h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009764aa(void)
{
    __asm {
        lea ecx, [ebp-54h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009764b2(void)
{
    __asm {
        lea ecx, [ebp-64h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009764c5(void)
{
    __asm {
        lea ecx, [ebp-3ch]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_009764cd(void)
{
    __asm {
        lea ecx, [ebp-74h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_009764e0(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_0097653d(void)
{
    __asm {
        lea ecx, [ebp-1ch]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976d36(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976d3e(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976d61(void)
{
    __asm {
        lea ecx, [ebp-24h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976d69(void)
{
    __asm {
        lea ecx, [ebp-34h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976d71(void)
{
    __asm {
        lea ecx, [ebp-44h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976d94(void)
{
    __asm {
        lea ecx, [ebp-50h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976d9c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976da4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976dac(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976db4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976dbc(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976dc4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976dcc(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976dd4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976ddc(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976de4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976dec(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976df4(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_40ef10
    }
}

__declspec(naked) void FUN_00976dfc(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e04(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e0c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e14(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e1c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e24(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e2c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e34(void)
{
    __asm {
        lea ecx, [ebp-68h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976e3c(void)
{
    __asm {
        lea ecx, [ebp-28h]
        jmp dt_8214a0
    }
}

__declspec(naked) void FUN_00976fc0(void)
{
    __asm {
        mov ecx, dword ptr [ebp+10h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00976ff0(void)
{
    __asm {
        lea ecx, [ebp+10h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00976ff8(void)
{
    __asm {
        mov ecx, dword ptr [ebp-10h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977020(void)
{
    __asm {
        lea ecx, [ebp+10h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977050(void)
{
    __asm {
        mov ecx, dword ptr [ebp-18h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977058(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977060(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977068(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977070(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977078(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977080(void)
{
    __asm {
        mov ecx, dword ptr [ebp-14h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_00977088(void)
{
    __asm {
        mov ecx, dword ptr [ebp-10h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_009770b0(void)
{
    __asm {
        lea ecx, [ebp-40h]
        jmp dt_40e8d0
    }
}

__declspec(naked) void FUN_009770b8(void)
{
    __asm {
        mov ecx, dword ptr [ebp-4ch]
        jmp dt_40e8d0
    }
}
