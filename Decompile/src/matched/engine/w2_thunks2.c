/* w2 wave 3: import thunks and global-pointer tail jumps.
 *
 * Each body is a single `jmp dword ptr [slot]`, i.e. the body the linker
 * emits for a function whose entire content is a tail call into an import
 * (or through a global function pointer).  Written as naked assembly for the
 * same reason as bank_0078_import_thunks.c: the whole function is a jump, and
 * only the slot address is checked, which the relocation supplies.
 *
 * Imported names come from units.json:
 *   0x9cc66c WS2_32 Ordinal_151      0x9cc4d8 ceil
 *   0x9cc0d0 KERNEL32 SwitchToThread 0x9cc4c4 _CIfmod
 *   0x9cc28c _aligned_free           0x9cc4b4 _CIcos
 *   0x9cc4f4 _purecall               0x9cc4a0 _CItan
 *   0x9cc494 _CIlog                  0x9cc488 _beginthreadex
 *   0x9cc47c strcpy_s                0x9cc468 _controlfp_s
 *   0x9cc45c _wcsicoll               0x9cc450 strcspn
 *   0x9cc35c strncpy_s               0x9cc350 _vsnprintf_s
 *   0xc0f2b4 global function pointer in .data
 */

extern void (*slot_9cc66c)(void);
extern void (*slot_9cc0d0)(void);
extern void (*slot_9cc28c)(void);
extern void (*slot_9cc4f4)(void);
extern void (*slot_9cc4d8)(void);
extern void (*slot_9cc4c4)(void);
extern void (*slot_9cc4b4)(void);
extern void (*slot_9cc4a0)(void);
extern void (*slot_9cc494)(void);
extern void (*slot_9cc488)(void);
extern void (*slot_9cc47c)(void);
extern void (*slot_9cc468)(void);
extern void (*slot_9cc45c)(void);
extern void (*slot_9cc450)(void);
extern void (*slot_9cc35c)(void);
extern void (*slot_9cc350)(void);
extern void (*slot_c0f2b4)(void);

__declspec(naked) void FUN_0078dc20(void) { __asm { jmp dword ptr [slot_9cc66c] } }
__declspec(naked) void FUN_0082ec70(void) { __asm { jmp dword ptr [slot_9cc0d0] } }
__declspec(naked) void FUN_0083c140(void) { __asm { jmp dword ptr [slot_9cc28c] } }
__declspec(naked) void FUN_0083dc8c(void) { __asm { jmp dword ptr [slot_9cc4f4] } }
__declspec(naked) void FUN_0083e172(void) { __asm { jmp dword ptr [slot_9cc4d8] } }
__declspec(naked) void FUN_0083e2a4(void) { __asm { jmp dword ptr [slot_9cc4c4] } }
__declspec(naked) void FUN_0083e2bc(void) { __asm { jmp dword ptr [slot_9cc4b4] } }
__declspec(naked) void FUN_0083e338(void) { __asm { jmp dword ptr [slot_9cc4a0] } }
__declspec(naked) void FUN_0083e370(void) { __asm { jmp dword ptr [slot_9cc494] } }
__declspec(naked) void FUN_0083e382(void) { __asm { jmp dword ptr [slot_9cc488] } }
__declspec(naked) void FUN_0083e3c2(void) { __asm { jmp dword ptr [slot_9cc47c] } }
__declspec(naked) void FUN_0083e3d4(void) { __asm { jmp dword ptr [slot_9cc468] } }
__declspec(naked) void FUN_0083e48a(void) { __asm { jmp dword ptr [slot_9cc45c] } }
__declspec(naked) void FUN_0083e49c(void) { __asm { jmp dword ptr [slot_9cc450] } }
__declspec(naked) void FUN_0083e4ae(void) { __asm { jmp dword ptr [slot_9cc35c] } }
__declspec(naked) void FUN_0083e4c0(void) { __asm { jmp dword ptr [slot_9cc350] } }
__declspec(naked) void FUN_0083c220(void) { __asm { jmp dword ptr [slot_c0f2b4] } }
