/* w8 thunks: virtual-dispatch tail calls (C shapes that MSVC reproduced).
 *
 * Each body loads a vtable pointer and tail-jumps to slot N with the object in
 * ECX (fastcall receiver); the source is the equivalent virtual/member call so
 * MSVC emits a `jmp` tail call rather than call+ret.  Sibling thunks that
 * needed a different EAX/EDX target colouring are in w8_asm.cpp.
 */

/* 0x005f7ea0: this -> *(this+0x74), slot 0x9c */
void __fastcall FUN_005f7ea0(void *self, int unused)
{
    void *o = *(void **)((char *)self + 0x74);
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0x9c))(o);
}

/* 0x00793000: global pointer 0xaf2618, slot 0x2c */
extern void *DAT_00af2618;
void __fastcall FUN_00793000(void *self, int unused)
{
    void *o = DAT_00af2618;
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0x2c))(o);
}

/* 0x00403c20: global pointer 0xaf2418, slot 0x40 */
extern void *DAT_00af2418;
void __fastcall FUN_00403c20(void *self, int unused)
{
    void *o = DAT_00af2418;
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0x40))(o);
}
