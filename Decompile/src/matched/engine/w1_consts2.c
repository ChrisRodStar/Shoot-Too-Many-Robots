/* Batch 3: constant-returning virtual functions.
   Two shapes: `mov eax,<int>; ret` for type/kind ids and
   `mov eax,<abs>; ret` for vtable or RTTI descriptor addresses.
   The pointer form is written as an integer cast so no relocation is
   emitted; the image value is already the linked address. */

int __fastcall FUN_00496a90(int self, int unused) { (void)self; (void)unused; return 0x96; }
int __fastcall FUN_00557000(int self, int unused) { (void)self; (void)unused; return 0x28e21000; }
int __fastcall FUN_00614900(int self, int unused) { (void)self; (void)unused; return 0xb; }
int __fastcall FUN_006456d0(int self, int unused) { (void)self; (void)unused; return 0x19; }
int __fastcall FUN_0064d770(int self, int unused) { (void)self; (void)unused; return 0x1b; }
int __fastcall FUN_00677b40(int self, int unused) { (void)self; (void)unused; return 0x1a; }
int __fastcall FUN_0067b860(int self, int unused) { (void)self; (void)unused; return 0x16; }
int __fastcall FUN_007958b0(int self, int unused) { (void)self; (void)unused; return 0x13; }
int __fastcall FUN_00795e40(int self, int unused) { (void)self; (void)unused; return 0x1f; }
int __fastcall FUN_00796150(int self, int unused) { (void)self; (void)unused; return 0x2a; }
int __fastcall FUN_007964b0(int self, int unused) { (void)self; (void)unused; return 0x36; }
int __fastcall FUN_00796720(int self, int unused) { (void)self; (void)unused; return 0x39; }
int __fastcall FUN_00796990(int self, int unused) { (void)self; (void)unused; return 0x40; }
int __fastcall FUN_0079dc80(int self, int unused) { (void)self; (void)unused; return 0x51; }
int __fastcall FUN_0079de70(int self, int unused) { (void)self; (void)unused; return 0x59; }
int __fastcall FUN_007a00f0(int self, int unused) { (void)self; (void)unused; return 0x3c; }
int __fastcall FUN_007a0830(int self, int unused) { (void)self; (void)unused; return 0x43; }
int __fastcall FUN_007a0fa0(int self, int unused) { (void)self; (void)unused; return 0x47; }
int __fastcall FUN_007a16c0(int self, int unused) { (void)self; (void)unused; return 0x4b; }
int __fastcall FUN_007a1e30(int self, int unused) { (void)self; (void)unused; return 0x4f; }
int __fastcall FUN_007a25a0(int self, int unused) { (void)self; (void)unused; return 0x56; }
int __fastcall FUN_007a41f0(int self, int unused) { (void)self; (void)unused; return 0x27; }
int __fastcall FUN_007a4310(int self, int unused) { (void)self; (void)unused; return 0x30; }
int __fastcall FUN_007a4fb0(int self, int unused) { (void)self; (void)unused; return 0x31; }
int __fastcall FUN_007aaca0(int self, int unused) { (void)self; (void)unused; return 0x18; }

void *__fastcall FUN_0076c6c0(int self, int unused) { (void)self; (void)unused; return (void *)0x76c550; }
void *__fastcall FUN_0079db70(int self, int unused) { (void)self; (void)unused; return (void *)0xa173cc; }
void *__fastcall FUN_0079dd60(int self, int unused) { (void)self; (void)unused; return (void *)0xa17544; }
void *__fastcall FUN_0079ee50(int self, int unused) { (void)self; (void)unused; return (void *)0xa1785c; }
void *__fastcall FUN_0079f320(int self, int unused) { (void)self; (void)unused; return (void *)0xa17964; }
void *__fastcall FUN_0079f7e0(int self, int unused) { (void)self; (void)unused; return (void *)0xa17a64; }
void *__fastcall FUN_0079fc60(int self, int unused) { (void)self; (void)unused; return (void *)0xa17b64; }
void *__fastcall FUN_007a0350(int self, int unused) { (void)self; (void)unused; return (void *)0xa17cdc; }
void *__fastcall FUN_007a0ac0(int self, int unused) { (void)self; (void)unused; return (void *)0xa17e6c; }
void *__fastcall FUN_007a1210(int self, int unused) { (void)self; (void)unused; return (void *)0xa18024; }
void *__fastcall FUN_007a1940(int self, int unused) { (void)self; (void)unused; return (void *)0xa181cc; }
void *__fastcall FUN_007a20d0(int self, int unused) { (void)self; (void)unused; return (void *)0xa1836c; }
void *__fastcall FUN_007a2810(int self, int unused) { (void)self; (void)unused; return (void *)0xa184fc; }
void *__fastcall FUN_007a3b60(int self, int unused) { (void)self; (void)unused; return (void *)0xa189ac; }
void *__fastcall FUN_007a4380(int self, int unused) { (void)self; (void)unused; return (void *)0xa18cc4; }
void *__fastcall FUN_007a4c30(int self, int unused) { (void)self; (void)unused; return (void *)0xa18dec; }

/* Global byte flag getter: `mov al, ds:0xaf2bf0; ret`. */
unsigned char __fastcall FUN_00722d40(int self, int unused) {
    (void)self;
    (void)unused;
    return *(volatile unsigned char *)0xaf2bf0;
}

/* Receiver slot zeroed, receiver returned: `mov eax,ecx; mov byte [eax],0; ret`. */
void *__fastcall FUN_005d8f10(void *self, int unused) {
    (void)unused;
    *(char *)self = 0;
    return self;
}
