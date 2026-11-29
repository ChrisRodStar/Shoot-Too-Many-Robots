/* w2: pointer/field accessors, second wave.
 *
 * Bodies:
 *   lea N(%ecx),%eax; ret          -> returns &this->fieldN
 *   mov N(%ecx),%eax; mov M(%eax),%eax; ret -> two-level field read
 *   mov 20(%ecx),%eax; mov 24(%ecx),%edx; ret -> 64-bit field read
 * All are thiscall, written in C as __fastcall with a dummy EDX argument.
 */

void *__fastcall FUN_0047ee30(unsigned char *self, int unused)
{
    return self + 0xc4;
}

void *__fastcall FUN_0047ee60(unsigned char *self, int unused)
{
    return self + 0x11c;
}

void *__fastcall FUN_00483fc0(unsigned char *self, int unused)
{
    return self + 0x7bc;
}

void *__fastcall FUN_0051ecc0(unsigned char *self, int unused)
{
    return self + 0xa0;
}

void *__fastcall FUN_00577080(unsigned char *self, int unused)
{
    return self + 0x25c;
}

void *__fastcall FUN_00827100(unsigned char *self, int unused)
{
    return self + 0x94;
}

int __fastcall FUN_0061ec80(unsigned char *self, int unused)
{
    return *(int *)(*(unsigned char **)(self + 0x20) + 0x2c);
}

int __fastcall FUN_0061ecb0(unsigned char *self, int unused)
{
    return *(int *)(*(unsigned char **)(self + 0x20) + 0x44);
}

int __fastcall FUN_0061fb50(unsigned char *self, int unused)
{
    return *(int *)(*(unsigned char **)(self + 0x1c) + 0xc);
}

int __fastcall FUN_0078e930(unsigned char *self, int unused)
{
    return *(int *)(*(unsigned char **)(self + 0x1c) + 0x1c);
}

unsigned char *__fastcall FUN_0078c030(unsigned char *self, int unused)
{
    return *(unsigned char **)(self + 0x8) + 8;
}

__int64 __fastcall FUN_0082b650(unsigned char *self, int unused)
{
    return *(__int64 *)(self + 0x20);
}

/* nested read with one stack argument (ret 4) */
int __fastcall FUN_00643820(unsigned char *self, int unused, int arg)
{
    (void)arg;
    return **(int **)(self + 0x20);
}
