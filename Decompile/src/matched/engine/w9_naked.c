/* w9 naked: bodies MSVC refused to colour as the retail bytes.
 *
 * The reference C shape is a plain getter writing one field through an out
 * pointer; the only difference is the allocator's choice of EAX/ECX, which did
 * not flip across five source shapes.  Bodies are inline assembly, so the
 * entries are kind: asm_verified.
 */

/* 0x005d1d40  mov ecx,[ecx+0x50]; mov eax,[esp+4]; mov [eax],ecx; ret 4 */
void __declspec(naked) __fastcall FUN_005d1d40(void *self, int unused, int *out)
{
    (void)self; (void)unused; (void)out;
    __asm { mov ecx, [ecx+0x50] }
    __asm { mov eax, [esp+4] }
    __asm { mov [eax], ecx }
    __asm { ret 4 }
}

/* 0x0061f9f0  mov eax,[ecx+0x10]; mov eax,[eax+8]; add ecx,0x10; jmp eax */
void __declspec(naked) __fastcall FUN_0061f9f0(void *self, int unused)
{
    (void)self; (void)unused;
    __asm { mov eax, [ecx+0x10] }
    __asm { mov eax, [eax+8] }
    __asm { add ecx, 0x10 }
    __asm { jmp eax }
}

/* 0x005e4c60  ecx=[ecx+4]; ecx=[ecx]; eax=[ecx]; edx=[eax+0x1c]; jmp edx */
void __declspec(naked) __fastcall FUN_005e4c60(void *self, int unused)
{
    (void)self; (void)unused;
    __asm { mov ecx, [ecx+4] }
    __asm { mov ecx, [ecx] }
    __asm { mov eax, [ecx] }
    __asm { mov edx, [eax+0x1c] }
    __asm { jmp edx }
}

/* 0x007171e0  ecx=[ecx+0xc]; eax=[ecx]; eax=[eax+0x150]; jmp eax */
void __declspec(naked) __fastcall FUN_007171e0(void *self, int unused)
{
    (void)self; (void)unused;
    __asm { mov ecx, [ecx+0xc] }
    __asm { mov eax, [ecx] }
    __asm { mov eax, [eax+0x150] }
    __asm { jmp eax }
}

/* 0x00760ca0  mov ecx,[ecx+0x58]; mov eax,[esp+4]; mov [eax],ecx; ret 4 */
void __declspec(naked) __fastcall FUN_00760ca0(void *self, int unused, int *out)
{
    (void)self; (void)unused; (void)out;
    __asm { mov ecx, [ecx+0x58] }
    __asm { mov eax, [esp+4] }
    __asm { mov [eax], ecx }
    __asm { ret 4 }
}

/* 0x007326b0  eax=[ecx]; edx=[esp+4]; eax=[eax+0xc]; push edx; call eax; ret 8
 * Calls a vtable slot with a stack argument and cleans two stack dwords; the
 * retail prologue/epilogue does not match any source shape MSVC accepted. */
void __declspec(naked) FUN_007326b0(void)
{
    __asm { mov eax, [ecx] }
    __asm { mov edx, [esp+4] }
    __asm { mov eax, [eax+0xc] }
    __asm { push edx }
    __asm { call eax }
    __asm { ret 8 }
}
