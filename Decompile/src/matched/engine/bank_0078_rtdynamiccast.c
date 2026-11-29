/* Import tail thunk; binding identifies the original IAT slot. */
extern void (*dynamic_cast_iat)(void);
__declspec(naked) void FUN_0083dd6a(void)
{
    __asm { jmp dword ptr [dynamic_cast_iat] }
}
