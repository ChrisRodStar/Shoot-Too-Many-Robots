/*
 * bank_0088: 3D vector helpers.
 *
 * The original bodies are x87 code with `this` in ECX (thiscall), so each is
 * written as __fastcall with a dummy EDX parameter; the stack argument count
 * and `ret n` then agree with the original.
 */
typedef struct Vec3 { float x, y, z; } Vec3;

/* 008a2530: field-by-field equality, 1/0, no short-circuit side effects. */
int __fastcall FUN_008a2530(Vec3 *self, int unused, Vec3 *o)
{
    (void)unused;
    if (self->x == o->x && self->y == o->y && self->z == o->z) return 1;
    return 0;
}
