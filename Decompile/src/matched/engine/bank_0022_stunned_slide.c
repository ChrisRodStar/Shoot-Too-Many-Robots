typedef struct { char pad[0x5d]; char flag; char pad2[0xe2]; int value; } SlideState;
typedef struct { int pad[2]; SlideState *state; } SlideHolder;
unsigned char __fastcall FUN_00588f50(SlideHolder *self, int unused, int arg)
{
    SlideState *state = self->state;
    if (state->flag) state->value = 1;
    return 1;
}
