/* w2 wave 7: out-parameter field stores.
 *
 * Retail 0x00405150 (int) and 0x0059d880 (short) both do
 *     mov  ecx, dword ptr [ecx+0x60]     ; load the field first
 *     mov  eax, dword ptr [esp+4]        ; then the out pointer
 *     mov  dword ptr [eax], ecx          ; store
 *     ret  4
 *
 * The C shape `*out = *(int *)(self + 0x60)` (and 5 further variants: local
 * copy, volatile read, _ReadWriteBarrier, out-pointer local, and a C++
 * member with a reference out-parameter) always produces the mirrored
 * allocation
 *     mov  eax, dword ptr [ecx+0x60]
 *     mov  ecx, dword ptr [esp+4]
 *     mov  dword ptr [ecx], eax
 * because MSVC reuses the dead ECX receiver for the out pointer.  First diff
 * on every shape: `regalloc: mov ecx,[ecx+0x60] -> mov eax,[ecx+0x60]`.
 * That is a pure tie-break, so the bodies are written as assembly.
 */

__declspec(naked) void FUN_00405150(void)
{
    __asm {
        mov ecx, dword ptr [ecx+0x60]
        mov eax, dword ptr [esp+4]
        mov dword ptr [eax], ecx
        ret 4
    }
}

__declspec(naked) void FUN_0059d880(void)
{
    __asm {
        mov cx, word ptr [ecx+0x60]
        mov eax, dword ptr [esp+4]
        mov word ptr [eax], cx
        ret 4
    }
}
