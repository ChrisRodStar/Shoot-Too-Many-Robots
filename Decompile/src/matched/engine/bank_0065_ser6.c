/* bank_0065: 31-byte serializer wrappers (ser6).
 *
 * Same shape as bank_0065_ser1.c / bank_0065_ser5.c:
 *   void __fastcall FUN_XXXX(IdxHolder *self, int unused, void *ctx)
 *   {
 *       FUN_006efba0(ctx, "<Name> result=%s\n", FUN_007b30b0(self->f8));
 *   }
 * The caller passes the object in ECX and ctx on stack; EDX is garbage (unused).
 * Only the string literal address differs per function; bound by relocation.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_00797db0[];  // 0x00a1573c
extern char s_00797e80[];  // 0x00a157d4
extern char s_00797f50[];  // 0x00a15874
extern char s_00798020[];  // 0x00a15918
extern char s_007980f0[];  // 0x00a159b4
extern char s_007981c0[];  // 0x00a15a48
extern char s_007982a0[];  // 0x00a15ae4
extern char s_00798370[];  // 0x00a15b88

void __fastcall FUN_00797db0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797db0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797e80(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797e80, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797f50(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797f50, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798020(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798020, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007980f0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007980f0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007981c0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007981c0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007982a0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007982a0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798370(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798370, FUN_007b30b0(self->f8));
}
