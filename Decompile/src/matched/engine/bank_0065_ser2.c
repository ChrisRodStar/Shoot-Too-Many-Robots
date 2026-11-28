typedef struct { int f8; } C;

extern int __cdecl conv(void *p);
extern int __cdecl fmt(void *arg, const char *s, ...);
extern int __cdecl _helper(void *p);
extern char s_0xa1453c[];

__declspec(naked) void __stdcall FUN_00796df0(void *ctx) {
    __asm mov eax, [ecx + 8]
    __asm push eax
    __asm call _helper
    __asm mov ecx, [esp + 8]
    __asm push eax
    __asm mov eax, dword ptr [s_0xa1453c]
    __asm push eax
    __asm push ecx
    __asm call fmt
    __asm add esp, 0x10
    __asm ret 4
}