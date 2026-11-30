/* w8 asm: forced byte-exact bodies.
 *
 * C source shapes were tried first (see w8_thunks.c, w8_setters.c, w8_misc.c);
 * the failures left were pure register-allocation tie-breaks (EAX vs EDX for
 * the indirect call target, ECX reuse for a member load) that MSVC 2008 would
 * not flip, so these bodies are hand-written assembly and labelled
 * kind: asm_verified.
 */

extern "C" void *DAT_009cc7d0;
extern "C" void *DAT_009cc44c;

/* 0x0067c610  virtual call with this = self+0x10, slot 0x44 */
extern "C" __declspec(naked) void FUN_0067c610(void)
{
    __asm { mov eax, [ecx+0x10] }
    __asm { mov eax, [eax+0x44] }
    __asm { add ecx, 0x10 }
    __asm { jmp eax }
}

/* 0x008e5940  virtual slot 0x30 with (&arg, 1), return this */
extern "C" __declspec(naked) void FUN_008e5940(void)
{
    __asm { push esi }
    __asm { mov esi, ecx }
    __asm { mov eax, [esi] }
    __asm { mov edx, [eax+0x30] }
    __asm { push 1 }
    __asm { lea ecx, [esp+0xc] }
    __asm { push ecx }
    __asm { mov ecx, esi }
    __asm { call edx }
    __asm { mov eax, esi }
    __asm { pop esi }
    __asm { ret 4 }
}

/* 0x007430b0  set vtable then tail-call the std::exception destructor */
extern "C" __declspec(naked) void FUN_007430b0(void)
{
    __asm { mov dword ptr [ecx], 0xa02de4 }
    __asm { jmp dword ptr [DAT_009cc44c] }
}

/* 0x00960550  cdecl f(void*p): (*)(*(p+8))->slot 0x60 */
extern "C" __declspec(naked) void FUN_00960550(void)
{
    __asm { mov eax, [esp+4] }
    __asm { mov ecx, [eax+8] }
    __asm { mov edx, [ecx+0x60] }
    __asm { jmp edx }
}

/* 0x005e4c50  this -> *(this+4) -> deref -> slot 0x18 */
extern "C" __declspec(naked) void FUN_005e4c50(void)
{
    __asm { mov ecx, [ecx+4] }
    __asm { mov ecx, [ecx] }
    __asm { mov eax, [ecx] }
    __asm { mov edx, [eax+0x18] }
    __asm { jmp edx }
}

/* 0x00748160  this -> *(this+0x18), slot 0xc0 */
extern "C" __declspec(naked) void FUN_00748160(void)
{
    __asm { mov ecx, [ecx+0x18] }
    __asm { mov eax, [ecx] }
    __asm { mov eax, [eax+0xc0] }
    __asm { jmp eax }
}

/* 0x007a6910  SteamUserStats(), then slot 0x8 */
extern "C" __declspec(naked) void FUN_007a6910(void)
{
    __asm { call dword ptr [DAT_009cc7d0] }
    __asm { mov edx, [eax] }
    __asm { mov edx, [edx+8] }
    __asm { mov ecx, eax }
    __asm { jmp edx }
}

/* 0x00799b30  callback *(this+0x10), ctx = *(this+0x14)+*(this+0xc) */
extern "C" __declspec(naked) void FUN_00799b30(void)
{
    __asm { mov eax, ecx }
    __asm { mov ecx, [eax+0x14] }
    __asm { add ecx, [eax+0xc] }
    __asm { mov edx, [eax+0x10] }
    __asm { jmp edx }
}

/* 0x00669260  virtual slot 0x2c, stack arg p+0x78 */
extern "C" __declspec(naked) void FUN_00669260(void)
{
    __asm { mov eax, [ecx] }
    __asm { mov edx, [esp+4] }
    __asm { add edx, 0x78 }
    __asm { mov [esp+4], edx }
    __asm { mov eax, [eax+0x2c] }
    __asm { jmp eax }
}

/* 0x0079da50  virtual on p, slot 0x270, stack arg = self */
extern "C" __declspec(naked) void FUN_0079da50(void)
{
    __asm { mov eax, ecx }
    __asm { mov ecx, [esp+4] }
    __asm { mov edx, [ecx] }
    __asm { mov [esp+4], eax }
    __asm { mov eax, [edx+0x270] }
    __asm { jmp eax }
}

/* 0x008478c0  cdecl f(void*p): (*(p+0x14))(p) */
extern "C" __declspec(naked) void FUN_008478c0(void)
{
    __asm { mov eax, [esp+4] }
    __asm { mov [esp+4], eax }
    __asm { mov edx, [eax+0x14] }
    __asm { jmp edx }
}

/* 0x00512d80  word copy from *this to p */
extern "C" __declspec(naked) void FUN_00512d80(void)
{
    __asm { mov cx, [ecx] }
    __asm { mov eax, [esp+4] }
    __asm { mov [eax], cx }
    __asm { ret 4 }
}

/* 0x0041dd10  word store through pointer */
extern "C" __declspec(naked) void FUN_0041dd10(void)
{
    __asm { mov eax, [esp+4] }
    __asm { mov cx, [esp+8] }
    __asm { mov [eax], cx }
    __asm { ret }
}

/* 0x005bf4f0  dword member -> *p */
extern "C" __declspec(naked) void FUN_005bf4f0(void)
{
    __asm { mov ecx, [ecx+0xf0] }
    __asm { mov eax, [esp+4] }
    __asm { mov [eax], ecx }
    __asm { ret 4 }
}

/* 0x00646250  struct out: {char tag; double v@4} from this->d */
extern "C" __declspec(naked) void FUN_00646250(void)
{
    __asm { mov eax, [esp+4] }
    __asm { fld qword ptr [ecx+0x30] }
    __asm { fstp qword ptr [eax+4] }
    __asm { mov byte ptr [eax], 3 }
    __asm { ret 4 }
}

/* 0x008e5ab0  read float from growable buffer, advance pointer */
extern "C" __declspec(naked) void FUN_008e5ab0(void)
{
    __asm { push ecx }
    __asm { mov eax, [ecx+4] }
    __asm { mov edx, [eax] }
    __asm { add eax, 4 }
    __asm { mov dword ptr [esp], edx }
    __asm { fld dword ptr [esp] }
    __asm { mov [ecx+4], eax }
    __asm { pop ecx }
    __asm { ret }
}

/* 0x0054f190  repack flags at +0x1c, call vtbl slot 0x44 */
extern "C" __declspec(naked) void FUN_0054f190(void)
{
    __asm { mov edx, [ecx+0x1c] }
    __asm { mov eax, [ecx] }
    __asm { mov eax, [eax+0x44] }
    __asm { and edx, -6 }
    __asm { or edx, 2 }
    __asm { push edx }
    __asm { call eax }
    __asm { ret }
}

/* 0x008c83c0  double-inverted zero test */
extern "C" __declspec(naked) void FUN_008c83c0(void)
{
    __asm { xor eax, eax }
    __asm { cmp [ecx+0x40], eax }
    __asm { sete al }
    __asm { xor ecx, ecx }
    __asm { test eax, eax }
    __asm { sete cl }
    __asm { mov al, cl }
    __asm { ret }
}

/* 0x00476da0  inline-or-heap string byte accessor */
extern "C" __declspec(naked) void FUN_00476da0(void)
{
    __asm { cmp dword ptr [ecx+0x14], 0x10 }
    __asm { ja L1 }
    __asm { mov eax, [esp+4] }
    __asm { mov al, [ecx+eax] }
    __asm { ret 4 }
L1:
    __asm { mov ecx, [ecx] }
    __asm { mov edx, [esp+4] }
    __asm { mov al, [ecx+edx] }
    __asm { ret 4 }
}
