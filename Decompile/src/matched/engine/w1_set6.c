/* Single-field stores: vtable-pointer writes, boolean/flag setters, field
   clears and one bool getter. Receiver arrives in ECX (dummy __fastcall EDX
   slot); the body never touches the stack. */

void __fastcall FUN_00637740(void **self, int unused) { (void)unused; *self = (void *)0x9f55ac; }
void __fastcall FUN_007152c0(void **self, int unused) { (void)unused; *self = (void *)0x9ff470; }
void __fastcall FUN_00722da0(void **self, int unused) { (void)unused; *self = (void *)0xa00bec; }
void __fastcall FUN_0074b670(void **self, int unused) { (void)unused; *self = (void *)0xa02ff4; }
void __fastcall FUN_00756880(void **self, int unused) { (void)unused; *self = (void *)0xa034dc; }
void __fastcall FUN_0077b5b0(void **self, int unused) { (void)unused; *self = (void *)0xa06cf4; }
void __fastcall FUN_0083b480(void **self, int unused) { (void)unused; *self = (void *)0xa06f08; }
void __fastcall FUN_008e5cf0(void **self, int unused) { (void)unused; *self = (void *)0xa481cc; }
void __fastcall FUN_008fe6c0(void **self, int unused) { (void)unused; *self = (void *)0xa49fd4; }

void __fastcall FUN_004c7000(unsigned char *self, int unused) {
    (void)unused;
    *(unsigned char *)(self + 0x1a8) = 1;
}

void __fastcall FUN_0058b9a0(unsigned char *self, int unused) {
    (void)unused;
    *(unsigned char *)(self + 0x1f4) = 1;
}

void __fastcall FUN_00560e70(unsigned char *self, int unused) {
    (void)unused;
    *(unsigned int *)(self + 0x2ac) |= 4;
}

void __fastcall FUN_006f0090(unsigned char *self, int unused) {
    (void)unused;
    *(unsigned int *)(self + 0x8) = 0;
}

int __fastcall FUN_005d5120(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned int *)(self + 0x4) != 0;
}

unsigned short __fastcall FUN_0072f8c0(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned short *)(self + 0xe4);
}
