/* 0x008a8e10, 122 bytes.
 * Default export-settings block (0x74 bytes): identity basis, 0.25 scale,
 * flags (0,1,0,1), 100.0 far plane, 25 as an int field.
 *
 * The retail code emits these 29 stores strictly in source order, with the
 * shared 0/1 constants materialised at the very top of the function.  MSVC
 * only produces that shape when the stores are opaque to the scheduler, so
 * every store is volatile; the single exception is 0x58, whose store has to
 * be movable so the compiler schedules its `fxch st(1)` between the two
 * preceding int stores -- exactly as the original does. */
extern "C" void __fastcall FUN_008a8e10(void *self, int unused)
{
    char *b = (char *)self;
    (void)unused;
    *(volatile float *)(b + 0x00) = 1.0f;
    *(volatile float *)(b + 0x04) = 0.0f;
    *(volatile float *)(b + 0x08) = 0.0f;
    *(volatile float *)(b + 0x0c) = 0.0f;
    *(volatile float *)(b + 0x14) = 0.0f;
    *(volatile float *)(b + 0x18) = 0.0f;
    *(volatile float *)(b + 0x1c) = 0.0f;
    *(volatile float *)(b + 0x10) = 1.0f;
    *(volatile float *)(b + 0x20) = 1.0f;
    *(volatile float *)(b + 0x2c) = 0.0f;
    *(volatile float *)(b + 0x28) = 0.0f;
    *(volatile float *)(b + 0x24) = 0.0f;
    *(volatile float *)(b + 0x40) = 0.25f;
    *(volatile int   *)(b + 0x30) = 0;
    *(volatile float *)(b + 0x44) = 0.25f;
    *(volatile int   *)(b + 0x34) = 1;
    *(volatile int   *)(b + 0x38) = 0;
    *(volatile int   *)(b + 0x3c) = 1;
    *(volatile float *)(b + 0x50) = 0.0f;
    *(volatile float *)(b + 0x4c) = 0.0f;
    *(volatile float *)(b + 0x48) = 0.0f;
    *(volatile int   *)(b + 0x68) = 25;
    *(volatile float *)(b + 0x54) = 0.0f;
    *(volatile int   *)(b + 0x6c) = 0;
    *(volatile int   *)(b + 0x70) = 0;
    *(float *)(b + 0x58) = 1.0f;
    *(volatile float *)(b + 0x5c) = 100.0f;
    *(volatile float *)(b + 0x60) = 0.0f;
    *(volatile float *)(b + 0x64) = 1.0f;
}

/* ------------------------------------------------------------------ */
/* 0x008a8e90, 447 bytes.
 * The big default-value initialiser (0x14c bytes) for the exporter's
 * physics/writer settings struct.
 *
 * Same story as 0x008a8e10: the original emits all 67 stores in source
 * order.  Here it is the *integer* (and short) fields that have to be
 * opaque to the scheduler so the FPU constant loads stay put around them;
 * the float stores themselves stay schedulable. */
extern "C" void __fastcall FUN_008a8e90(void *self, int unused)
{
    char *b = (char *)self;
    (void)unused;
    *(float *)(b + 0x48) = 50.0f;
    *(volatile int   *)(b + 0x40) = 0x7fff;
    *(volatile int   *)(b + 0x44) = 0;
    *(float *)(b + 0x4c) = 1000.0f;
    *(volatile int   *)(b + 0x5c) = 16;
    *(float *)(b + 0x50) = 1.2f;
    *(float *)(b + 0x54) = 3.60000014f;
    *(float *)(b + 0x58) = 0.120000005f;
    *(float *)(b + 0x60) = 20.0f;
    *(float *)(b + 0x64) = 6.0f;
    *(float *)(b + 0x68) = 0.0f;
    *(float *)(b + 0x6c) = 0.0f;
    *(float *)(b + 0x70) = 0.0f;
    *(float *)(b + 0x7c) = 0.0f;
    *(float *)(b + 0x78) = 0.0f;
    *(float *)(b + 0x74) = 0.0f;
    *(float *)(b + 0x80) = 0.0f;
    *(float *)(b + 0x84) = 0.0f;
    *(float *)(b + 0x88) = 1.0f;
    *(float *)(b + 0x8c) = 0.0f;
    *(volatile int   *)(b + 0xb4) = 1;
    *(volatile int   *)(b + 0xb8) = 3;
    *(float *)(b + 0x90) = 0.5f;
    *(volatile short *)(b + 0xbc) = 0;
    *(volatile short *)(b + 0xd0) = 0;
    *(float *)(b + 0x94) = 0.05f;
    *(volatile int   *)(b + 0xc0) = 0;
    *(volatile int   *)(b + 0xc4) = 0;
    *(float *)(b + 0x98) = 0.0f;
    *(volatile int   *)(b + 0xc8) = 0;
    *(float *)(b + 0x9c) = 0.0f;
    *(volatile int   *)(b + 0xcc) = 0;
    *(float *)(b + 0xa8) = 0.0f;
    *(float *)(b + 0xac) = 0.0f;
    *(float *)(b + 0xa0) = 0.5f;
    *(float *)(b + 0xa4) = 0.5f;
    *(float *)(b + 0xb0) = 0.2f;
    *(volatile int   *)(b + 0xd4) = 0;
    *(volatile int   *)(b + 0xd8) = 0;
    *(volatile int   *)(b + 0xdc) = 0;
    *(volatile int   *)(b + 0xe0) = 0;
    *(volatile int   *)(b + 0xe4) = 0;
    *(volatile int   *)(b + 0xe8) = 0;
    *(volatile int   *)(b + 0xec) = 0;
    *(volatile int   *)(b + 0xf0) = 0;
    *(volatile int   *)(b + 0xf4) = 0;
    *(volatile int   *)(b + 0xf8) = 0;
    *(volatile int   *)(b + 0xfc) = 0;
    *(volatile int   *)(b + 0x100) = 0;
    *(volatile int   *)(b + 0x104) = 0;
    *(volatile int   *)(b + 0x108) = 0;
    *(volatile int   *)(b + 0x10c) = 0;
    *(volatile int   *)(b + 0x110) = 0;
    *(volatile int   *)(b + 0x114) = 0;
    *(volatile int   *)(b + 0x118) = 0;
    *(volatile int   *)(b + 0x11c) = 0;
    *(volatile int   *)(b + 0x120) = 0;
    *(volatile int   *)(b + 0x124) = 0;
    *(volatile int   *)(b + 0x128) = 0;
    *(volatile int   *)(b + 0x12c) = 0;
    *(volatile int   *)(b + 0x130) = 0;
    *(volatile int   *)(b + 0x134) = 0;
    *(volatile int   *)(b + 0x138) = 0;
    *(volatile int   *)(b + 0x13c) = 25;
    *(volatile int   *)(b + 0x140) = 0;
    *(volatile int   *)(b + 0x144) = 0;
    *(volatile int   *)(b + 0x148) = 0;
}
