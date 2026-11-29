typedef struct { char pad[20]; unsigned char flags; } FlagState;
typedef struct { char pad[0x27c]; FlagState *state; } StateHolder;
int __fastcall FUN_0055d540(StateHolder *self, int unused)
{
    FlagState *state = self->state;
    return state && (state->flags & 1);
}
