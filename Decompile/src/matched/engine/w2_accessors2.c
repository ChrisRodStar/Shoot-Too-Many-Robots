/* w2 wave 2: member accessors, tiny flag setters and float/int stubs.
 *
 * All getters/setters are thiscall in the original, written as __fastcall
 * with a dummy EDX argument so the receiver arrives in ECX.
 */

int __fastcall FUN_0047ee10(unsigned char *self, int unused)
{
    return *(int *)(self + 0x1c);
}

int __fastcall FUN_0058b920(unsigned char *self, int unused)
{
    return *(int *)(self + 0x3c);
}

int __fastcall FUN_00610330(unsigned char *self, int unused)
{
    return *(int *)(self + 0x30);
}

int __fastcall FUN_00690ed0(unsigned char *self, int unused)
{
    return *(int *)(self + 0x28);
}

int __fastcall FUN_006973d0(unsigned char *self, int unused)
{
    return *(int *)(self + 0x34);
}

int __fastcall FUN_007ef700(unsigned char *self, int unused)
{
    return *(int *)(self + 0x50);
}

void *__fastcall FUN_0074bcd0(unsigned char *self, int unused)
{
    return self + 0x50;
}

void *__fastcall FUN_00763660(unsigned char *self, int unused)
{
    return self + 0x38;
}

void *__fastcall FUN_008fe120(unsigned char *self, int unused)
{
    return self + 0x8;
}

void *__fastcall FUN_0091a7d0(unsigned char *self, int unused)
{
    return self + 0x30;
}

unsigned char __fastcall FUN_005d1040(unsigned char *self, int unused)
{
    return *(self + 0x31);
}

unsigned char __fastcall FUN_00722e20(unsigned char *self, int unused)
{
    return *(self + 0x5);
}

unsigned char __fastcall FUN_00728160(unsigned char *self, int unused)
{
    return *(self + 0x2c);
}

unsigned char __fastcall FUN_00831d70(unsigned char *self, int unused)
{
    return *(self + 0x24);
}

unsigned char __fastcall FUN_008a07c0(unsigned char *self, int unused)
{
    return *(self + 0x4c);
}

unsigned short __fastcall FUN_006f58f0(unsigned char *self, int unused)
{
    return *(unsigned short *)(self + 0x10);
}

float __fastcall FUN_005deb00(unsigned char *self, int unused)
{
    return *(float *)(self + 0x14);
}

float __fastcall FUN_007481b0(unsigned char *self, int unused)
{
    return *(float *)(self + 0x34);
}

/* byte flags */
void __fastcall FUN_00551280(unsigned char *self, int unused)
{
    *self = 1;
}

void __fastcall FUN_004e0460(unsigned char *self, int unused)
{
    *(self + 0x4c) = 1;
}

void __fastcall FUN_00637770(unsigned char *self, int unused)
{
    *(self + 0x8) = 1;
}

void __fastcall FUN_0071e900(unsigned char *self, int unused)
{
    *(self + 0x1) = 1;
}

void __fastcall FUN_007a6900(unsigned char *self, int unused)
{
    *(self + 0x2e) = 1;
}

void __fastcall FUN_0089caa0(unsigned char *self, int unused)
{
    *(self + 0x65) = 1;
}

void __fastcall FUN_00717000(unsigned char *self, int unused)
{
    *(self + 0x22) = 0;
}

/* float setter: *(float*)(this+0x3c) = arg */
void __fastcall FUN_00748200(float *self, int unused, float v)
{
    *(float *)((char *)self + 0x3c) = v;
}

/* byte setter from a stack argument */
void __fastcall FUN_0089cad0(char *self, int unused, char v)
{
    *(self + 0x64) = v;
}

/* write this->field_0x60 through an out pointer */
void __fastcall FUN_0074bed0(char *self, int unused, int *out)
{
    *out = *(int *)(self + 0x60);
}

/* float / int constants and argument pass-through */
float FUN_004f2ed0(void)
{
    return 1.0f;
}

float __fastcall FUN_00751fe0(void *self, int unused, int a)
{
    return 0.0f;
}

unsigned char __fastcall FUN_007237a0(void *self, int unused, int a, int b,
                                       int c, int d, int e, int f, int g, int h)
{
    return 0;
}

int __fastcall FUN_007760c0(void *self, int unused, int a, int b, int c)
{
    return 0;
}

int __fastcall FUN_00698970(void *self, int unused, int a)
{
    return -1;
}

int FUN_0090f0e0(int a, int b, int c)
{
    return c;
}

float FUN_008a1cc0(float x)
{
    return x;
}
