/* Batch 2: 4-byte thiscall field accessors (receiver in ECX, dummy EDX slot).
   int/byte/pointer/float/double loads, straight out of the vtable slots. */

int __fastcall FUN_0044da80(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x60);
}

void *__fastcall FUN_0051ece0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x20;
}

int __fastcall FUN_0057b6f0(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x4c);
}

unsigned char __fastcall FUN_0059d930(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x64);
}

unsigned char __fastcall FUN_005d1020(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x42);
}

float __fastcall FUN_005deaf0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x8);
}

unsigned char __fastcall FUN_005f9410(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x9);
}

void *__fastcall FUN_0067c620(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x10;
}

int __fastcall FUN_00696cc0(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x68);
}

unsigned char __fastcall FUN_00717080(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x21);
}

int __fastcall FUN_00728130(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x70);
}

float __fastcall FUN_007481a0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x30);
}

void *__fastcall FUN_0074bcc0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x40;
}

void *__fastcall FUN_00763590(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x48;
}

unsigned char __fastcall FUN_007a2930(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x2d);
}

void *__fastcall FUN_008270f0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x7c;
}

unsigned char __fastcall FUN_0089ce90(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x65);
}

int __fastcall FUN_008fe030(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x64);
}

double __fastcall FUN_0091a7c0(unsigned char *self, int unused) {
    (void)unused;
    return *(double *)(self + 0x28);
}
