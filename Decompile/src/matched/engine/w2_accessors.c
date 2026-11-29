/* w2: trivial member accessors.
 *
 * Every body here is `mov N(%ecx),%eax; ret` or `lea N(%ecx),%eax; ret`, i.e.
 * a thiscall getter.  Written in C as __fastcall with a dummy EDX so the
 * receiver arrives in ECX and no stack argument is expected.
 */

int __fastcall FUN_006377a0(unsigned char *self, int unused)
{
    return *(int *)(self + 0x10);
}

int __fastcall FUN_00748190(unsigned char *self, int unused)
{
    return *(int *)(self + 0x18);
}

int __fastcall FUN_008fe740(unsigned char *self, int unused)
{
    return *(int *)(self + 0x10);
}

int __fastcall FUN_00717270(unsigned char *self, int unused)
{
    return *(int *)(self + 0x190);
}

int __fastcall FUN_007636d0(unsigned char *self, int unused)
{
    return *(int *)(self + 0x188);
}

void *__fastcall FUN_005cd5c0(unsigned char *self, int unused)
{
    return self + 0x64;
}

void *__fastcall FUN_00694550(unsigned char *self, int unused)
{
    return self + 0x34;
}

void *__fastcall FUN_00710350(unsigned char *self, int unused)
{
    return self + 0x60;
}

void *__fastcall FUN_008270d0(unsigned char *self, int unused)
{
    return self + 0x4c;
}

float __fastcall FUN_004ef820(unsigned char *self, int unused)
{
    return *(float *)(self + 0x100);
}

/* vector size: (end - begin) / 4 */
int __fastcall FUN_00720de0(unsigned char *self, int unused)
{
    return (*(int *)(self + 0xe8) - *(int *)(self + 0xe4)) >> 2;
}

/* store -1 through the receiver and return it */
void *__fastcall FUN_0070d930(void *self, int unused)
{
    *(int *)self = -1;
    return self;
}
