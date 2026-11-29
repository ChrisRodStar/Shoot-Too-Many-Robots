/* w2: tiny stores, constant returns and float leaf accessors. */

/* *this = 0 */
void __fastcall FUN_006f00a0(int *self, int unused)
{
    *self = 0;
}

/* this->field0 = fixed pointer (singleton install) */
void __fastcall FUN_0083cf90(unsigned char **self, int unused)
{
    *self = (unsigned char *)0x00a1fbb0;
}

void __fastcall FUN_008fe6d0(unsigned char **self, int unused)
{
    *self = (unsigned char *)0x00a4a000;
}

/* flag bytes */
void __fastcall FUN_00498a80(unsigned char *self, int unused)
{
    *(unsigned char *)(self + 0xf8) = 1;
}

void __fastcall FUN_0089c630(unsigned char *self, int unused)
{
    *(unsigned char *)(self + 0xb5) = 1;
}

/* *arg = 0 */
void FUN_007e95d0(unsigned char *p)
{
    *p = 0;
}

/* global byte clear */
void FUN_0083c720(void)
{
    *(unsigned char *)0x00c0f2c1 = 0;
}

/* constant returns that take (and ignore) one stack argument */
int __stdcall FUN_005818a0(int arg)
{
    (void)arg;
    return 0xf;
}

void *__stdcall FUN_00667640(int arg)
{
    (void)arg;
    return (void *)0x009f6604;
}

__int64 __stdcall FUN_007125a0(int arg)
{
    (void)arg;
    return 0;
}

/* return the second argument */
int __stdcall FUN_00654390(int first, int second)
{
    (void)first;
    return second;
}

/* -x (cdecl: the original returns with a plain ret) */
float FUN_00752050(float x)
{
    return -x;
}

/* float field read */
float __fastcall FUN_00756a80(unsigned char *self, int unused)
{
    return *(float *)(self + 0xe4);
}

/* byte field read; int return makes MSVC emit the zero-extending movzx */
int __fastcall FUN_005f1940(unsigned char *self, int unused)
{
    return *(unsigned char *)(self + 0xa2);
}
