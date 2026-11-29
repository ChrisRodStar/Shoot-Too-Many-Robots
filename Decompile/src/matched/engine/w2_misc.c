/* w2 wave 6: critical-section ctor, float zero-store and an empty stub. */

/* 0x00839770: build a critical section and return the receiver.
 *     push esi; mov esi,ecx; push esi; call [__imp_InitializeCriticalSection]
 *     mov eax,esi; pop esi; ret */
__declspec(dllimport) void __stdcall InitializeCriticalSection(void *cs);

void *__fastcall FUN_00839770(void *self, int unused)
{
    InitializeCriticalSection(self);
    return self;
}

/* 0x004ecd20: this->field_0x28 = 0.0f  (fldz / fstps) */
void __fastcall FUN_004ecd20(float *self, int unused)
{
    *(float *)((char *)self + 0x28) = 0.0f;
}

/* 0x00601f00: push ecx; pop ecx; ret (51 59 c3), padded on both sides by
 * int3, so it is a real 3-byte unit.  No C shape produces `push ecx; pop ecx`
 * at /O2: an empty body is a bare `ret`, and a thiscall empty body is `ret`
 * too (5 shapes tried).  The body is written as naked assembly. */
__declspec(naked) void FUN_00601f00(void)
{
    __asm {
        push ecx
        pop ecx
        ret
    }
}
