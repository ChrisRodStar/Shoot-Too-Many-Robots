/* Batch 3: small field accessors, single-byte setters and argument returns. */

void __fastcall FUN_00551290(char *self, int unused) {
    (void)unused;
    *self = 0;
}

int __fastcall FUN_005afd90(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self - 0x28);
}

float __fastcall FUN_005deb00(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x14);
}

float __fastcall FUN_006946f0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x68);
}

unsigned char __fastcall FUN_007237c0(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x34);
}

float __fastcall FUN_007481b0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x34);
}

void *__fastcall FUN_00763670(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x78;
}

void *__fastcall FUN_0091a7a0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x4;
}

unsigned short __fastcall FUN_006f58f0(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned short *)(self + 0x10);
}

/* int __cdecl identity of the third stack argument: `mov eax,[esp+0xc]; ret`. */
int __cdecl FUN_0090f0e0(int a, int b, int c) {
    (void)a;
    (void)b;
    return c;
}

/* float __cdecl pass-through: `fld dword [esp+4]; ret`. */
float __cdecl FUN_008a1cc0(float x) {
    return x;
}

void __fastcall FUN_004e0460(unsigned char *self, int unused) {
    (void)unused;
    self[0x4c] = 1;
}

void __fastcall FUN_00637770(unsigned char *self, int unused) {
    (void)unused;
    self[0x8] = 1;
}

void __fastcall FUN_00717000(unsigned char *self, int unused) {
    (void)unused;
    self[0x22] = 0;
}

void __fastcall FUN_0071e900(unsigned char *self, int unused) {
    (void)unused;
    self[0x1] = 1;
}

void __fastcall FUN_007a6900(unsigned char *self, int unused) {
    (void)unused;
    self[0x2e] = 1;
}

void __fastcall FUN_0089caa0(unsigned char *self, int unused) {
    (void)unused;
    self[0x65] = 1;
}

/* Falsy stdcall returns; the `ret n` fixes the stack argument count. */
unsigned char __stdcall FUN_007237a0(int a, int b, int c, int d, int e, int f, int g, int h) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h;
    return 0;
}

int __stdcall FUN_007760c0(int a, int b, int c) {
    (void)a; (void)b; (void)c;
    return 0;
}

double __stdcall FUN_00751fe0(int a) {
    (void)a;
    return 0.0;
}
