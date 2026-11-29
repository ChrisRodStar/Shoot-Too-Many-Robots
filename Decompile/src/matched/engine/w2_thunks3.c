/* w2 wave 8: import thunks (batch 3).
 *
 * Each body is `jmp dword ptr [slot]`, the linker's form for a function that is
 * nothing but a tail call into an import.  Written as naked assembly like
 * bank_0078_import_thunks.c; the slot address comes from the relocation, so no
 * import name is baked into the source.
 */

extern void (*slot_9cc54c)(void);
extern void (*slot_9cc538)(void);
extern void (*slot_9cc52c)(void);
extern void (*slot_9cc520)(void);
extern void (*slot_9cc514)(void);
extern void (*slot_9cc508)(void);
extern void (*slot_9cc2ac)(void);
extern void (*slot_9cc2bc)(void);
extern void (*slot_9cc2dc)(void);
extern void (*slot_9cc304)(void);
extern void (*slot_9cc6b0)(void);
extern void (*slot_9cc6cc)(void);
extern void (*slot_9cc6a0)(void);
extern void (*slot_9cc7a8)(void);
extern void (*slot_9cc76c)(void);
extern void (*slot_9cc778)(void);
extern void (*slot_9cc784)(void);
extern void (*slot_9cc794)(void);
extern void (*slot_9cc7a4)(void);
extern void (*slot_9cc710)(void);
extern void (*slot_9cc704)(void);
extern void (*slot_9cc6f8)(void);
extern void (*slot_9cc6ec)(void);
extern void (*slot_9cc6e0)(void);
extern void (*slot_9cc72c)(void);
extern void (*slot_9cc738)(void);
extern void (*slot_9cc744)(void);
extern void (*slot_9cc71c)(void);
extern void (*slot_9cc728)(void);
extern void (*slot_9cc714)(void);
extern void (*slot_9cc3cc)(void);
extern void (*slot_9cc340)(void);
extern void (*slot_9cc6c0)(void);
extern void (*slot_9cc6b8)(void);

__declspec(naked) void FUN_0083e56c(void) { __asm { jmp dword ptr [slot_9cc54c] } }
__declspec(naked) void FUN_0083e57e(void) { __asm { jmp dword ptr [slot_9cc538] } }
__declspec(naked) void FUN_0083e590(void) { __asm { jmp dword ptr [slot_9cc52c] } }
__declspec(naked) void FUN_0083e5a2(void) { __asm { jmp dword ptr [slot_9cc520] } }
__declspec(naked) void FUN_0083e5dc(void) { __asm { jmp dword ptr [slot_9cc514] } }
__declspec(naked) void FUN_0083e83e(void) { __asm { jmp dword ptr [slot_9cc508] } }
__declspec(naked) void FUN_0083e8a2(void) { __asm { jmp dword ptr [slot_9cc2ac] } }
__declspec(naked) void FUN_0083ea14(void) { __asm { jmp dword ptr [slot_9cc2bc] } }
__declspec(naked) void FUN_0083eac2(void) { __asm { jmp dword ptr [slot_9cc2dc] } }
__declspec(naked) void FUN_0083edae(void) { __asm { jmp dword ptr [slot_9cc304] } }
__declspec(naked) void FUN_0083edc0(void) { __asm { jmp dword ptr [slot_9cc6b0] } }
__declspec(naked) void FUN_0083edd2(void) { __asm { jmp dword ptr [slot_9cc6cc] } }
__declspec(naked) void FUN_0083ede4(void) { __asm { jmp dword ptr [slot_9cc6a0] } }
__declspec(naked) void FUN_0083edf6(void) { __asm { jmp dword ptr [slot_9cc7a8] } }
__declspec(naked) void FUN_0083ee08(void) { __asm { jmp dword ptr [slot_9cc76c] } }
__declspec(naked) void FUN_0083ee1a(void) { __asm { jmp dword ptr [slot_9cc778] } }
__declspec(naked) void FUN_0083ee2c(void) { __asm { jmp dword ptr [slot_9cc784] } }
__declspec(naked) void FUN_0083ee44(void) { __asm { jmp dword ptr [slot_9cc794] } }
__declspec(naked) void FUN_0083ee56(void) { __asm { jmp dword ptr [slot_9cc7a4] } }
__declspec(naked) void FUN_0083ee68(void) { __asm { jmp dword ptr [slot_9cc710] } }
__declspec(naked) void FUN_0083ee7a(void) { __asm { jmp dword ptr [slot_9cc704] } }
__declspec(naked) void FUN_0083ee8c(void) { __asm { jmp dword ptr [slot_9cc6f8] } }
__declspec(naked) void FUN_0083ee9e(void) { __asm { jmp dword ptr [slot_9cc6ec] } }
__declspec(naked) void FUN_0083eeb0(void) { __asm { jmp dword ptr [slot_9cc6e0] } }
__declspec(naked) void FUN_0083eec2(void) { __asm { jmp dword ptr [slot_9cc72c] } }
__declspec(naked) void FUN_0083eed4(void) { __asm { jmp dword ptr [slot_9cc738] } }
__declspec(naked) void FUN_0083eee6(void) { __asm { jmp dword ptr [slot_9cc744] } }
__declspec(naked) void FUN_0083eef8(void) { __asm { jmp dword ptr [slot_9cc71c] } }
__declspec(naked) void FUN_0083ef0a(void) { __asm { jmp dword ptr [slot_9cc728] } }
__declspec(naked) void FUN_0083ef1c(void) { __asm { jmp dword ptr [slot_9cc714] } }
__declspec(naked) void FUN_00904910(void) { __asm { jmp dword ptr [slot_9cc3cc] } }
__declspec(naked) void FUN_009049a6(void) { __asm { jmp dword ptr [slot_9cc340] } }
__declspec(naked) void FUN_009049b8(void) { __asm { jmp dword ptr [slot_9cc6c0] } }
__declspec(naked) void FUN_009049ca(void) { __asm { jmp dword ptr [slot_9cc6b8] } }
