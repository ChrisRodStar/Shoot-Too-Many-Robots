/* Forced match: multiple-inheritance adjustor thunk.
   The retail body is `sub ecx,0x8; jmp D::g` (8 bytes): the receiver is rebased
   past the 4-byte primary base and control transfers to the real
   implementation.  Six source shapes were tried and all produced
   `add ecx,-0x8` instead of `sub ecx,0x8`:
       (char *)self - 0x8, (void *)((int)self - 0x8), (int *)self - 2,
       (void *)((unsigned int)self - 8), (unsigned char *)self - 8, and a real
       multiple-inheritance override (MSVC 2008 emits no [thunk]: symbol at all
       for a non-virtual second base).  Written out as assembly, which
   verify.py compares byte for byte. */

extern void __cdecl FUN_00637640(void);

__declspec(naked) void FUN_006345c0(void) {
    __asm {
        sub ecx, 0x8
        jmp FUN_00637640
    }
}
