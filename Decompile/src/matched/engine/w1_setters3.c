/* Batch 3: 10-byte setters, zero-fills and the memory-buffer readers. */

int __fastcall FUN_005d3fc0(unsigned char *self, int unused, int v) {
    (void)unused;
    *(int *)(self + 0x14) = v;
    return v;
}

int __fastcall FUN_008fe7c0(unsigned char *self, int unused, int v) {
    (void)unused;
    *(int *)(self + 0x14) = v;
    return v;
}

unsigned char __fastcall FUN_00748290(unsigned char *self, int unused, unsigned char v) {
    (void)unused;
    *(unsigned char *)(self + 0x4c) = v;
    return v;
}

unsigned char __fastcall FUN_008a19a0(unsigned char *self, int unused, unsigned char v) {
    (void)unused;
    *(unsigned char *)(self + 0x64) = v;
    return v;
}

/* Three-word clear in reverse-ish order: 0x48, 0x4c, 0x4. */
void __fastcall FUN_007fef20(unsigned char *self, int unused) {
    (void)unused;
    *(int *)(self + 0x48) = 0;
    *(int *)(self + 0x4c) = 0;
    *(int *)(self + 0x4) = 0;
}

/* Three-word clear of a POD at the receiver, receiver returned. */
void *__fastcall FUN_005888b0(void *self, int unused) {
    (void)unused;
    ((int *)self)[0] = 0;
    ((int *)self)[1] = 0;
    ((int *)self)[2] = 0;
    return self;
}

/* Four-word clear of a POD at the receiver, receiver returned. */
void *__fastcall FUN_0082f290(void *self, int unused) {
    (void)unused;
    ((int *)self)[0] = 0;
    ((int *)self)[1] = 0;
    ((int *)self)[2] = 0;
    ((int *)self)[3] = 0;
    return self;
}

/* MemoryReadBuffer: cursor at [ecx+4], read then advance. */
int __fastcall FUN_008e5d20(unsigned char *self, int unused) {
    unsigned char *p = *(unsigned char **)(self + 4);
    int v;
    (void)unused;
    v = *(int *)p;
    *(unsigned char **)(self + 4) = p + 4;
    return v;
}

unsigned short __fastcall FUN_008e5d10(unsigned char *self, int unused) {
    unsigned char *p = *(unsigned char **)(self + 4);
    unsigned short v;
    (void)unused;
    v = *(unsigned short *)p;
    *(unsigned char **)(self + 4) = p + 2;
    return v;
}

/* Word getter with an out-parameter. */
int __fastcall FUN_0073a1a0(unsigned char *self, int unused, unsigned short *out) {
    (void)unused;
    *out = *(unsigned short *)(self + 0x60);
    return (int)out;
}

/* Global flag word: clear bit 0 in place. */
extern int DAT_00ada68c;
int FUN_0097ff0c(void) {
    return DAT_00ada68c &= ~1;
}

extern int DAT_00af0c9c;
int FUN_009a0fd0(void) {
    return DAT_00af0c9c &= ~1;
}
