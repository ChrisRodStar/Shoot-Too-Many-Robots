/* Field accessors: receiver in ECX with the dummy __fastcall EDX slot.
   Each body is `mov eax,[ecx+N]` / `lea eax,[ecx+N]` / `fld dword [ecx+N]`
   / `mov al,[ecx+N]` followed by `ret`. */

int __fastcall FUN_00634560(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x14);
}

int __fastcall FUN_0069cf10(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x18);
}

int __fastcall FUN_007179f0(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x48);
}

int __fastcall FUN_00831d50(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x20);
}

int __fastcall FUN_00717250(unsigned char *self, int unused) {
    (void)unused;
    return *(int *)(self + 0x188);
}

void *__fastcall FUN_0051ecd0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x60;
}

void *__fastcall FUN_008270c0(unsigned char *self, int unused) {
    (void)unused;
    return self + 0x34;
}

float __fastcall FUN_00690f60(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x3c);
}

float __fastcall FUN_004ef810(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x84);
}

float __fastcall FUN_00756af0(unsigned char *self, int unused) {
    (void)unused;
    return *(float *)(self + 0x100);
}

unsigned char __fastcall FUN_0091a7b0(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned char *)(self + 0x20);
}
