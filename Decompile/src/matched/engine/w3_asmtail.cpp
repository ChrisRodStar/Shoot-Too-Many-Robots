/* w3 asm_thunks: bodies MSVC 2008 will not emit from per-unit C.
 *
 * Reference C shapes are kept above each body.  Every entry is kind:
 * asm_verified.
 */

/* ---- vtable / callback tails ----
 *
 *   typedef void (*Fn)(void);
 *   struct Fns { char pad[SLOT]; Fn fn; };
 *   void __fastcall f(void *self) { ((Fns *)*(void **)self)->fn(); }
 *
 * MSVC always colours the loaded callee into ECX here (`mov ecx,[eax+SLOT];
 * jmp ecx`); the retail build uses EAX (`mov eax,[eax+SLOT]; jmp eax`), so the
 * three bodies are assembly.
 */

extern "C" __declspec(naked) void FUN_005eb5b0(void)
{
    __asm { mov eax, [ecx] }
    __asm { mov eax, [eax+0x20] }
    __asm { jmp eax }
}

extern "C" __declspec(naked) void FUN_00722cd0(void)
{
    __asm { mov eax, [ecx] }
    __asm { mov eax, [eax+0x14] }
    __asm { jmp eax }
}

extern "C" __declspec(naked) void FUN_0082d1f0(void)
{
    __asm { mov eax, [ecx] }
    __asm { mov edx, [eax+0x14] }
    __asm { jmp edx }
}

/* Virtual tail call on `this` itself: `mov eax,[ecx]; jmp [eax+slot]`.
 * A class with 129/122/128 virtuals whose last one is called from a member
 * produces this, but the slot indices here are past anything worth writing
 * out, so the three bodies are assembly.
 */

extern "C" __declspec(naked) void FUN_004fc270(void)
{
    __asm { mov eax, [ecx] }
    __asm { jmp dword ptr [eax+0x200] }
}

extern "C" __declspec(naked) void FUN_004fc2a0(void)
{
    __asm { mov eax, [ecx] }
    __asm { jmp dword ptr [eax+0x1e4] }
}

extern "C" __declspec(naked) void FUN_004fc2d0(void)
{
    __asm { mov eax, [ecx] }
    __asm { jmp dword ptr [eax+0x1fc] }
}

/* ---- virtual-base adjustor thunks ----
 *
 *   struct D : B { virtual ~D(); };   // base at +N
 *
 * The retail bodies are `sub ecx,N; jmp ~D()`; the compiler only emits the
 * `mov ecx,[esp+4]` form, so these are assembly too.
 */

extern "C" void __cdecl FUN_005d6ef0(void);
extern "C" void __cdecl FUN_005d27a0(void);
extern "C" void __cdecl FUN_00622220(void);

/* sub ecx,0xc; jmp 0x005d6ef0 */
extern "C" __declspec(naked) void FUN_005d7070(void)
{
    __asm { sub ecx, 0xc }
    __asm { jmp FUN_005d6ef0 }
}

/* sub ecx,0x78; jmp 0x005d27a0 */
extern "C" __declspec(naked) void FUN_005f1a90(void)
{
    __asm { sub ecx, 0x78 }
    __asm { jmp FUN_005d27a0 }
}

/* sub ecx,8; jmp 0x00622220 */
extern "C" __declspec(naked) void FUN_00621b40(void)
{
    __asm { sub ecx, 8 }
    __asm { jmp FUN_00622220 }
}
