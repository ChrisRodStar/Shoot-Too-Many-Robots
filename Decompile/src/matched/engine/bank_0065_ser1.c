/* bank_0065: 31-byte serializer wrappers (ser1).
 *
 * All eight functions share the same shape:
 *   void __fastcall FUN_XXXX(IdxHolder *self, int unused, void *ctx)
 *   {
 *       const char *msg = FUN_007b30b0(self->f8);
 *       FUN_006efba0(ctx, "Operation result=%s", msg);
 *   }
 * The caller passes the object in ECX and ctx on stack; EDX is garbage (unused).
 * This emits `ret 4` (one stack arg) and `mov eax, [ecx+8]` for self->f8.
 *
 * The string literal differs per function. Bound by relocation.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_007969b0[];  // "Clans_SetMemberRank result=%s"
extern char s_00796a70[];  // "Clans_ChangeHandle result=%s"
extern char s_00796b40[];  // "Clans_DestroyBoard result=%s"
extern char s_00796ba0[];  // "Clans_RemovePost result=%s"
extern char s_00796c70[];  // "Clans_GetTopics result=%s"
extern char s_00796cd0[];  // "Clans_GetPosts result=%s"
extern char s_00796d30[];  // "Console_GameBootCheck result=%s"
extern char s_00796d90[];  // "Console_GetGameBootInviteDetails result=%s"

void __fastcall FUN_007969b0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007969b0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796a70(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796a70, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796b40(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796b40, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796ba0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796ba0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796c70(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796c70, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796cd0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796cd0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796d30(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796d30, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00796d90(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00796d90, FUN_007b30b0(self->f8));
}