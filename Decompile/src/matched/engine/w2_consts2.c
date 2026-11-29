/* w2 wave 4: constant-returning accessors, .rdata pointer getters and
 * single-bit global flag clears. */

int FUN_005db2f0(void) { return 0x17; }
int FUN_0061ec50(void) { return 0x8000; }
int FUN_006471b0(void) { return 0x15; }
int FUN_0065b3a0(void) { return 0x627dafcf; }
int FUN_006789d0(void) { return 0x25; }
int FUN_00697470(void) { return 0x200; }
int FUN_00792c30(void) { return 0xf; }
int FUN_00795cc0(void) { return 0x1c; }
int FUN_00795fc0(void) { return 0x22; }
int FUN_00796200(void) { return 0x2f; }
int FUN_00796580(void) { return 0x37; }
int FUN_007967f0(void) { return 0x3e; }
int FUN_0079dbc0(void) { return 0x1e; }
int FUN_0079ddb0(void) { return 0x53; }
int FUN_0079f0b0(void) { return 0x24; }
int FUN_0079fea0(void) { return 0x3b; }
int FUN_007a05b0(void) { return 0x41; }
int FUN_007a0d30(void) { return 0x46; }
int FUN_007a1460(void) { return 0x4a; }
int FUN_007a1bb0(void) { return 0x4d; }
int FUN_007a2330(void) { return 0x54; }
int FUN_007a3aa0(void) { return 0x11; }
int FUN_007a43d0(void) { return 0x4e; }
int FUN_007a4dd0(void) { return 0x44; }
int FUN_007b3170(void) { return 4; }

/* .rdata objects, returned as pointers */
extern char s_00a174c4[];
extern char s_00a1763c[];
extern char s_00a177c4[];
extern char s_00a179ec[];
extern char s_00a17ad4[];
extern char s_00a17c5c[];
extern char s_00a17dfc[];
extern char s_00a17f94[];
extern char s_00a1813c[];
extern char s_00a182dc[];
extern char s_00a18474[];
extern char s_00a18a34[];
extern char s_00a18b44[];
extern char s_00a18c44[];
extern char s_00a18edc[];

char *FUN_0079dc90(void) { return s_00a174c4; }
char *FUN_0079de80(void) { return s_00a1763c; }
char *FUN_0079ec00(void) { return s_00a177c4; }
char *FUN_0079f570(void) { return s_00a179ec; }
char *FUN_0079fa30(void) { return s_00a17ad4; }
char *FUN_007a0100(void) { return s_00a17c5c; }
char *FUN_007a0840(void) { return s_00a17dfc; }
char *FUN_007a0fb0(void) { return s_00a17f94; }
char *FUN_007a16d0(void) { return s_00a1813c; }
char *FUN_007a1e40(void) { return s_00a182dc; }
char *FUN_007a25b0(void) { return s_00a18474; }
char *FUN_007a3c10(void) { return s_00a18a34; }
char *FUN_007a4200(void) { return s_00a18b44; }
char *FUN_007a4320(void) { return s_00a18c44; }
char *FUN_007a4fc0(void) { return s_00a18edc; }

/* load a global word */
unsigned int g_00ae01c0;
unsigned int FUN_005715c0(void) { return g_00ae01c0; }

/* clear bit 0 of a global flag word; the barrier keeps the read-modify-write
 * as a load / and / store instead of folding into `and dword ptr [g],-2`. */
unsigned int g_00ada68c;
unsigned int g_00af0c9c;

void FUN_00982a41(void)
{
    unsigned int v = g_00ada68c;
    _ReadWriteBarrier();
    g_00ada68c = v & ~1u;
}

void FUN_009a0ff3(void)
{
    unsigned int v = g_00af0c9c;
    _ReadWriteBarrier();
    g_00af0c9c = v & ~1u;
}

/* plain tail call into another unit */
void FUN_006eeae0(void);
void FUN_00999990(void) { FUN_006eeae0(); }

/* tail jump into FUN_006eeae0 (same body shape, distinct symbol) */
void FUN_00799990(void) { FUN_006eeae0(); }
