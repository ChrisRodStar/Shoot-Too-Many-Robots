/* bank_0065: 31-byte serializer wrappers (ser2).
 *
 * Identical shape to bank_0065_ser1.c: a __fastcall wrapper whose real
 * receiver arrives in ECX, one stack argument (ctx) and a garbage EDX.
 * The converted field value and the per-function message string are handed
 * to the shared formatting helper.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_00796df0[];  // 0x00a1453c
extern char s_00796e50[];  // 0x00a145cc
extern char s_00796eb0[];  // 0x00a14664
extern char s_00796f10[];  // 0x00a146f0
extern char s_00796f70[];  // 0x00a14770
extern char s_00797030[];  // 0x00a147fc
extern char s_00797090[];  // 0x00a14888
extern char s_007970f0[];  // 0x00a1490c

void __fastcall FUN_00796df0(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00796df0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796e50(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00796e50, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796eb0(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00796eb0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796f10(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00796f10, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796f70(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00796f70, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797030(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00797030, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797090(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_00797090, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007970f0(IdxHolder *self, int unused, void *ctx) {
    (void)unused;
    FUN_006efba0(ctx, s_007970f0, FUN_007b30b0(self->f8));
}
