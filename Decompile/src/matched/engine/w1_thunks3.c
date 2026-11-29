/* Batch 3: CRT / KERNEL32 import thunks. Each body is a bare
   `jmp dword ptr [__imp_...]` (6 bytes, FF 25 rel32), written as a naked
   tail jump through a named IAT slot so the relocation binds per entry. */

extern void *(*iat_0082ec40)(void);
extern void *(*iat_0083c100)(void);
extern void *(*iat_0083c200)(void);
extern void *(*iat_0083c240)(void);
extern void *(*iat_0083de32)(void);
extern void *(*iat_0083e22c)(void);
extern void *(*iat_0083e2b6)(void);
extern void *(*iat_0083e332)(void);
extern void *(*iat_0083e344)(void);
extern void *(*iat_0083e37c)(void);
extern void *(*iat_0083e3bc)(void);
extern void *(*iat_0083e3ce)(void);
extern void *(*iat_0083e484)(void);
extern void *(*iat_0083e496)(void);
extern void *(*iat_0083e4a8)(void);
extern void *(*iat_0083e4ba)(void);

__declspec(naked) void FUN_0082ec40(void) { __asm { jmp dword ptr [iat_0082ec40] } }
__declspec(naked) void FUN_0083c100(void) { __asm { jmp dword ptr [iat_0083c100] } }
__declspec(naked) void FUN_0083c200(void) { __asm { jmp dword ptr [iat_0083c200] } }
__declspec(naked) void FUN_0083c240(void) { __asm { jmp dword ptr [iat_0083c240] } }
__declspec(naked) void FUN_0083de32(void) { __asm { jmp dword ptr [iat_0083de32] } }
__declspec(naked) void FUN_0083e22c(void) { __asm { jmp dword ptr [iat_0083e22c] } }
__declspec(naked) void FUN_0083e2b6(void) { __asm { jmp dword ptr [iat_0083e2b6] } }
__declspec(naked) void FUN_0083e332(void) { __asm { jmp dword ptr [iat_0083e332] } }
__declspec(naked) void FUN_0083e344(void) { __asm { jmp dword ptr [iat_0083e344] } }
__declspec(naked) void FUN_0083e37c(void) { __asm { jmp dword ptr [iat_0083e37c] } }
__declspec(naked) void FUN_0083e3bc(void) { __asm { jmp dword ptr [iat_0083e3bc] } }
__declspec(naked) void FUN_0083e3ce(void) { __asm { jmp dword ptr [iat_0083e3ce] } }
__declspec(naked) void FUN_0083e484(void) { __asm { jmp dword ptr [iat_0083e484] } }
__declspec(naked) void FUN_0083e496(void) { __asm { jmp dword ptr [iat_0083e496] } }
__declspec(naked) void FUN_0083e4a8(void) { __asm { jmp dword ptr [iat_0083e4a8] } }
__declspec(naked) void FUN_0083e4ba(void) { __asm { jmp dword ptr [iat_0083e4ba] } }
