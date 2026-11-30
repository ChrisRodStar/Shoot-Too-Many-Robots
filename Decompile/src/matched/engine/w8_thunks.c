/* w8 thunks: virtual-dispatch tail calls.
 *
 * Each body loads a vtable pointer and tail-jumps to slot N with the object in
 * ECX (fastcall receiver); the source is the equivalent virtual/member call so
 * MSVC emits a `jmp` tail call rather than call+ret.
 */

/* 0x00960550: cdecl f(void *p) -> (*)(*(p+8)) slot 0x60 */
void __cdecl FUN_00960550(void *p)
{
    void *o = *(void **)((char *)p + 8);
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0x60))(o);
}

/* 0x005e4c50: this -> *(this+4) -> deref -> slot 0x18 */
void __fastcall FUN_005e4c50(void *self, int unused)
{
    void *a = *(void **)((char *)self + 4);
    void *b = *(void **)a;
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)b + 0x18))(b);
}

/* 0x005f7ea0: this -> *(this+0x74), slot 0x9c */
void __fastcall FUN_005f7ea0(void *self, int unused)
{
    void *o = *(void **)((char *)self + 0x74);
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0x9c))(o);
}

/* 0x00748160: this -> *(this+0x18), slot 0xc0 */
void __fastcall FUN_00748160(void *self, int unused)
{
    void *o = *(void **)((char *)self + 0x18);
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 0xc0))(o);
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

/* 0x007a6910: call SteamUserStats(), then slot 0x8 */
extern void *(__cdecl *DAT_009cc7d0)(void);
void __cdecl FUN_007a6910(void)
{
    void *o = DAT_009cc7d0();
    ((void(__fastcall *)(void *)) * (void **)((char *)*(void **)o + 8))(o);
}

/* 0x00799b30: callback pointer at *(this+0x10), ctx = *(this+0x14) + *(this+0xc) */
void __fastcall FUN_00799b30(void *self, int unused)
{
    char *ctx = (char *)*(void **)((char *)self + 0x14) + *(int *)((char *)self + 0xc);
    ((void(__fastcall *)(void *)) * (void **)((char *)self + 0x10))(ctx);
}

/* 0x00669260: virtual slot 0x2c with adjusted stack argument p+0x78 */
void __fastcall FUN_00669260(void *self, int unused, void *p)
{
    ((void(__fastcall *)(void *, int, void *)) *
     (void **)((char *)*(void **)self + 0x2c))(self, 0, (char *)p + 0x78);
}

/* 0x0079da50: virtual on argument object p, slot 0x270, stack arg = self */
void __fastcall FUN_0079da50(void *self, int unused, void *p)
{
    ((void(__fastcall *)(void *, int, void *)) *
     (void **)((char *)*(void **)p + 0x270))(p, 0, self);
}

/* 0x008478c0: cdecl f(void *p) -> (*)(*(p+0x14))(p) */
void __cdecl FUN_008478c0(void *p)
{
    ((void(__cdecl *)(void *)) * (void **)((char *)p + 0x14))(p);
}
