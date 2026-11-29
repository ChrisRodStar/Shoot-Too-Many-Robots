/* Tail jumps through the corresponding CRT import address table slots. */
extern void (*memcpy_iat)(void);
extern void (*memset_iat)(void);
extern void (*ciacos_iat)(void);
__declspec(naked) void FUN_0083e29e(void) { __asm { jmp dword ptr [memcpy_iat] } }
__declspec(naked) void FUN_0083de2c(void) { __asm { jmp dword ptr [memset_iat] } }
__declspec(naked) void FUN_0083e2b0(void) { __asm { jmp dword ptr [ciacos_iat] } }
