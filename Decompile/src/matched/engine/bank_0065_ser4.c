/* bank_0065: 31-byte serializer wrappers (ser4).
 *
 * All eight functions share the same shape:
 *   void __fastcall FUN_XXXX(IdxHolder *self, int unused, void *ctx)
 *   {
 *       const char *msg = FUN_007b30b0(self->f8);
 *       FUN_006efba0(ctx, "<Name> result=%s", msg);
 *   }
 * The caller passes the object in ECX and ctx on stack; EDX is garbage (unused).
 * This emits `ret 4` (one stack arg) and `mov eax, [ecx+8]` for self->f8.
 *
 * The string literal differs per function. Bound by relocation.
 */

typedef struct IdxHolder { char pad[8]; int f8; } IdxHolder;

extern const char *__cdecl FUN_007b30b0(int idx);
extern void __cdecl FUN_006efba0(void *ctx, const char *fmt, ...);

extern char s_00797450[];  // "Console_SendGUIInvitationToRoom result=%s"
extern char s_007974a0[];  // "Console_SendDataMessageToUser result=%s"
extern char s_00797560[];  // "Console_SendRoomChatMessage result=%s"
extern char s_007975c0[];  // "Console_ShowFriendsUI result=%s"
extern char s_00797630[];  // "Console_EndGame result=%s"
extern char s_00797690[];  // "Console_StartGame result=%s"
extern char s_007976f0[];  // "Console_ShowPartyUI result=%s"
extern char s_00797750[];  // "Console_ShowMessagesUI result=%s"

void __fastcall FUN_00797450(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797450, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007974a0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007974a0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797560(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797560, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007975c0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007975c0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797630(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797630, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797690(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797690, FUN_007b30b0(self->f8));
}

void __fastcall FUN_007976f0(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_007976f0, FUN_007b30b0(self->f8));
}

void __fastcall FUN_00797750(IdxHolder *self, int unused, void *ctx)
{
    (void)unused;
    FUN_006efba0(ctx, s_00797750, FUN_007b30b0(self->f8));
}
