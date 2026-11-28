/* bank_0065: 31-byte serializer wrappers (ser7).
 *
 * All seven functions share the same shape:
 *   void __fastcall FUN_XXXX(IdxHolder *self, int unused, void *ctx)
 *   {
 *       (void)unused;
 *       FUN_006efba0(ctx, s_XXXX, FUN_007b30b0(self->f8));
 *   }
 * The caller passes the object in ECX and ctx on stack; EDX is garbage (unused).
 * This emits `ret 4` (one stack arg) and `mov eax, [ecx+8]` for self->f8.
 *
 * The string literal differs per function. Bound by relocation.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_00798450[];  // 0x00a15c2c
extern char s_00798530[];  // 0x00a15cd0
extern char s_00798600[];  // 0x00a15d6c
extern char s_007986b0[];  // 0x00a15de4
extern char s_00798760[];  // 0x0000008c
extern char s_00798820[];  // 0x0000008e
extern char s_007988f0[];  // 0x0000008f

void __fastcall FUN_00798450(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798450, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798530(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798530, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798600(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798600, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007986b0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007986b0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798760(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798760, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00798820(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00798820, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007988f0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007988f0, FUN_007b30b0(self->f8));
}