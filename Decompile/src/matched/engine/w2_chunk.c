/* w2: chunk of a larger function.
 *
 * 0x00984340 is one of several tail blocks Ghidra split out of a single
 * large routine: it reloads the object pointer from the *caller's* frame
 * (mov ecx,[ebp-0x10]) and tail-jumps into the real body.  That cannot be
 * produced by a standalone C function (a C body would have its own EBP), so
 * the body is written as naked assembly.  The 8-byte unit cuts the 5-byte
 * jmp's last displacement byte; the verifier compares the overhang against
 * the image.
 */

void FUN_0044c2d0(void);

__declspec(naked) void FUN_00984340(void)
{
    __asm {
        mov ecx, [ebp-0x10]
        jmp FUN_0044c2d0
    }
}
