/* Import-table thunks.
   0x006f3d50 / 0x0083e856: tail jump through the realloc IAT slot.
   0x006f3bd0 / 0x008397b0: push the ECX receiver as LeaveCriticalSection's
   only argument, then ret (no stack cleanup: receiver was register-passed).
   0x00838350: same shape for InterlockedIncrement, result left in EAX. */

extern void *(*realloc_iat)(void *, unsigned int);

__declspec(naked) void FUN_006f3d50(void) {
    __asm { jmp dword ptr [realloc_iat] }
}

__declspec(naked) void FUN_0083e856(void) {
    __asm { jmp dword ptr [realloc_iat] }
}

__declspec(dllimport) void __stdcall LeaveCriticalSection(void *cs);
__declspec(dllimport) long __stdcall InterlockedIncrement(long *p);

void __fastcall FUN_006f3bd0(void *cs, int unused) {
    (void)unused;
    LeaveCriticalSection(cs);
}

void __fastcall FUN_008397b0(void *cs, int unused) {
    (void)unused;
    LeaveCriticalSection(cs);
}

long __fastcall FUN_00838350(long *p, int unused) {
    (void)unused;
    return InterlockedIncrement(p);
}
