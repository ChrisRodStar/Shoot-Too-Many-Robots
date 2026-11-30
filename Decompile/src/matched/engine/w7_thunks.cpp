/* w7 hand-written thunks: virtual adjustor thunks and one SIB-order body.
 *
 * Reference C shapes are written above each body; all four are compiler-
 * generated virtual thunks or one instruction whose operand encoding MSVC will
 * not produce from C (the SIB base/index assignment), so the bodies here are
 * naked assembly that reproduces the retail bytes (kind: asm_verified).
 */

/* 0x00722de0  return *(char *)(this + i + 6)
 *
 * Reference C:  char f(T *self, int unused, int i) { return self[i + 6]; }
 * MSVC always emits THIS as the SIB base ([ecx + eax*1 + 6]); the retail body
 * uses the index argument as the base ([eax + ecx*1 + 6]).
 */
extern "C" __declspec(naked) void FUN_00722de0(void)
{
    __asm { mov eax, [esp+4] }
    __asm { mov al, [eax+ecx+6] }
    __asm { ret 4 }
}

/* 0x005d4ea0  virtual call through the object embedded at this-0xc
 *
 * Reference C shape (multiple inheritance adjustor thunk):
 *     mov eax,[ecx-0xc]; call [eax+4] with ecx adjusted by -0xc
 */
extern "C" __declspec(naked) void FUN_005d4ea0(void)
{
    __asm { mov eax, [ecx-0xc] }
    __asm { mov edx, [eax+4] }
    __asm { add ecx, -0xc }
    __asm { jmp edx }
}

/* 0x0067c5f0  virtual call through the object embedded at this+0x10 */
extern "C" __declspec(naked) void FUN_0067c5f0(void)
{
    __asm { mov eax, [ecx+0x10] }
    __asm { mov edx, [eax+0x3c] }
    __asm { add ecx, 0x10 }
    __asm { jmp edx }
}

/* 0x005af1a0  virtual call: ecx = this->f8 + *this, target = this->f4 */
extern "C" __declspec(naked) void FUN_005af1a0(void)
{
    __asm { mov eax, ecx }
    __asm { mov ecx, [eax+8] }
    __asm { add ecx, [eax] }
    __asm { mov eax, [eax+4] }
    __asm { jmp eax }
}
