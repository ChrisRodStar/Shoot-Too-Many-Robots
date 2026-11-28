/* bank_0065: 31-byte serializer wrappers (ser5).
 *
 * Same shape as bank_0065_ser1.c / bank_0065_ser3.c:
 *   void __fastcall FUN_XXXX(IdxHolder *self, int unused, void *ctx)
 *   {
 *       FUN_006efba0(ctx, "<Name> result=%s", FUN_007b30b0(self->f8));
 *   }
 * The caller passes the object in ECX and ctx on stack; EDX is garbage (unused).
 * Only the string literal address differs per function; bound by relocation.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_007977b0[];  // 0x00a15250
extern char s_00797810[];  // 0x00a152f0
extern char s_007978d0[];  // 0x00a1538c
extern char s_00797990[];  // 0x00a15428
extern char s_00797a70[];  // 0x00a154c8
extern char s_00797b40[];  // 0x00a15568
extern char s_00797c10[];  // 0x00a15604
extern char s_00797ce0[];  // 0x00a156a0

void __fastcall FUN_007977b0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007977b0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797810(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797810, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007978d0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007978d0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797990(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797990, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797a70(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797a70, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797b40(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797b40, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797c10(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797c10, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797ce0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797ce0, FUN_007b30b0(self->f8));
}
