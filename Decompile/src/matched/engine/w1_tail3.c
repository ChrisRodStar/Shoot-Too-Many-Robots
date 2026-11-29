/* Batch 3 tail: remaining small bodies -- a descriptor constant, two vtable
   tail calls, an empty stdcall slot, a global pointer getter and a `return 1`
   written in the xor/inc shape. */

void *__fastcall FUN_0079e9e0(int self, int unused) {
    (void)self;
    (void)unused;
    return (void *)0xa17734;
}

typedef void (__fastcall *W1Thunk)(void *self, int unused);

/* Non-virtual thunk shape: load the vtable, tail-jump through slot 0x3c. */
void __fastcall FUN_004fc240(void *self, int unused) {
    (*(W1Thunk *)(*(char **)self + 0x3c))(self, unused);
}

void __fastcall FUN_005c6210(void *self, int unused) {
    (*(W1Thunk *)(*(char **)self + 0x70))(self, unused);
}

/* Empty slot taking nine stack arguments: `ret 0x24`. */
void __stdcall FUN_006f2c40(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; (void)i;
}

/* Double-indirect global: `mov eax, ds:0xac9e80; ret`. */
extern void *PTR_PTR_00ac9e80;
void *FUN_00792250(void) {
    return PTR_PTR_00ac9e80;
}
