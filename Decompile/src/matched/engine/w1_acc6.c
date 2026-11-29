/* Batch 6: 7-byte field accessors -- int, pointer, byte and float loads
   out of thiscall receiver slots. */

int __fastcall FUN_0047ee20(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x19c); }
void *__fastcall FUN_0047ee50(unsigned char *self, int unused) { (void)unused; return self + 0x110; }
unsigned char __fastcall FUN_0047ee80(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x199); }
int __fastcall FUN_004823e0(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x824); }
int __fastcall FUN_00483990(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x814); }
unsigned char __fastcall FUN_00517890(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x3f8); }
int __fastcall FUN_005395b0(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x620); }
unsigned char __fastcall FUN_0055d300(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x118); }
unsigned char __fastcall FUN_005604b0(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x3fc); }
int __fastcall FUN_005615c0(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x284); }
int __fastcall FUN_00577030(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x210); }
void *__fastcall FUN_00577070(unsigned char *self, int unused) { (void)unused; return self + 0x244; }
void *__fastcall FUN_005770a0(unsigned char *self, int unused) { (void)unused; return self + 0x280; }
unsigned char __fastcall FUN_005770d0(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x583); }
int __fastcall FUN_00577100(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x20c); }
unsigned char __fastcall FUN_005c9820(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0xd4); }
int __fastcall FUN_00610540(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x8c); }
int __fastcall FUN_0061b710(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0xd0); }
int __fastcall FUN_006344f0(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0xc0); }
int __fastcall FUN_006491a0(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0xb4); }
int __fastcall FUN_006f6270(unsigned char *self, int unused) { (void)unused; return *(int *)(self + 0x474); }
unsigned char __fastcall FUN_007a7430(unsigned char *self, int unused) { (void)unused; return *(unsigned char *)(self + 0x1271); }
void *__fastcall FUN_007635b0(unsigned char *self, int unused) { (void)unused; return self + 0xc8; }
void *__fastcall FUN_00827120(unsigned char *self, int unused) { (void)unused; return self + 0xdc; }
float __fastcall FUN_00756ae0(unsigned char *self, int unused) { (void)unused; return *(float *)(self + 0xfc); }

/* Two-step dereference accessors. */
int __fastcall FUN_0061eca0(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(*(unsigned char **)(self + 0x20) + 0x48);
}

int __fastcall FUN_0061fb40(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(*(unsigned char **)(self + 0x1c) + 0x8);
}

int __fastcall FUN_007f0f10(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(*(unsigned char **)(self + 0x3c) + 0x40);
}

float __fastcall FUN_0078c0c0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(*(unsigned char **)(self + 0xc) + 0x8);
}
