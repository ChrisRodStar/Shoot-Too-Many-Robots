/* Constant returns, a byte store, a this-return and one null-check getter. */

int __stdcall FUN_005cd100(int a, int b) {
    (void)a;
    (void)b;
    return 0;
}

unsigned char __stdcall FUN_0060f690(int a, int b, int c) {
    (void)a;
    (void)b;
    (void)c;
    return 0;
}

__int64 FUN_0070ea70(void) {
    return 0;
}

__int64 FUN_0049eb60(void) {
    return 0x10000;
}

void __fastcall FUN_0074b680(unsigned char *self, int unused) {
    (void)unused;
    self[4] = 1;
}

void *__fastcall FUN_008e5dc0(void *self, int unused, int arg) {
    (void)unused;
    (void)arg;
    return self;
}

int *__fastcall FUN_004767c0(int *self, int unused) {
    (void)unused;
    *self = -1;
    return self;
}

int __fastcall FUN_005d27a0(int self, int unused) {
    (void)self;
    (void)unused;
    return 1;
}

int __fastcall FUN_008dee70(int self, int unused) {
    (void)self;
    (void)unused;
    return 7;
}

/* The -1 failure value is the inline block; the `jne` skips it to the deref,
   so the source tests the negation first. */
int __cdecl FUN_00845c50(int *p) {
    if (!p)
        return -1;
    return *p;
}
