/* Constant returns and stdcall argument echoes. */

void *__fastcall FUN_00974a50(int self, int unused) {
    (void)self;
    (void)unused;
    return (void *)0xad4344;
}

/* 5th of six dword args echoed back. */
int __stdcall FUN_0070e860(int a, int b, int c, int d, int e, int f) {
    (void)a; (void)b; (void)c; (void)d; (void)f;
    return e;
}

void *__stdcall FUN_0065b390(void *arg) {
    (void)arg;
    return (void *)0x9ce2eb;
}

int __stdcall FUN_006c7860(void *arg) {
    (void)arg;
    return 2;
}

/* 64-bit -1 in the EDX:EAX pair. */
__int64 __stdcall FUN_005e5220(int a, int b, int c) {
    (void)a; (void)b; (void)c;
    return -1;
}
