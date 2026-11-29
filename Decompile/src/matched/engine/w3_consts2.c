/* w3 wave 2: constant returns and fixed .rdata pointers.
 *
 * The PhysX C_* class hierarchy (0x00795..0x007a4) uses one small function
 * per vtable slot: either a numeric tag (`mov eax,N; ret`) or the address of
 * a type-info/description object (`mov eax,VA; ret`).  Every address below is
 * bound per entry in the registry fragment. */

/* 0x0049e7d0  mov eax,0x32; ret */
int FUN_0049e7d0(void) { return 50; }

/* 0x004f02d0  mov eax,0x204002; ret */
int FUN_004f02d0(void) { return 2113538; }

/* 0x005e5210  mov eax,0x1001; ret */
int FUN_005e5210(void) { return 4097; }

/* 0x0061b0b0  mov eax,0x8400; ret */
int FUN_0061b0b0(void) { return 33792; }

/* 0x0061fb10  mov eax,0x300; ret */
int FUN_0061fb10(void) { return 768; }

/* 0x006491e0  mov eax,0xefffafcf; ret */
int FUN_006491e0(void) { return 4026511311; }

/* 0x00652a20  mov eax,0x8300; ret */
int FUN_00652a20(void) { return 33536; }

/* 0x00670330  mov eax,0x10; ret */
int FUN_00670330(void) { return 16; }

/* 0x00678d50  mov eax,0x26; ret */
int FUN_00678d50(void) { return 38; }

/* 0x00684bb0  mov eax,0x8200; ret */
int FUN_00684bb0(void) { return 33280; }

/* 0x00752980  mov eax,0xfa; ret */
int FUN_00752980(void) { return 250; }

/* 0x007951b0  mov eax,0x3; ret */
int FUN_007951b0(void) { return 3; }

/* 0x00795cc0  mov eax,0x1c; ret */
int FUN_00795cc0(void) { return 28; }

/* 0x00795fc0  mov eax,0x22; ret */
int FUN_00795fc0(void) { return 34; }

/* 0x00796200  mov eax,0x2f; ret */
int FUN_00796200(void) { return 47; }

/* 0x00796580  mov eax,0x37; ret */
int FUN_00796580(void) { return 55; }

/* 0x007967f0  mov eax,0x3e; ret */
int FUN_007967f0(void) { return 62; }

/* 0x0079dbc0  mov eax,0x1e; ret */
int FUN_0079dbc0(void) { return 30; }

/* 0x0079ddb0  mov eax,0x53; ret */
int FUN_0079ddb0(void) { return 83; }

/* 0x0079f0b0  mov eax,0x24; ret */
int FUN_0079f0b0(void) { return 36; }

/* 0x0079fea0  mov eax,0x3b; ret */
int FUN_0079fea0(void) { return 59; }

/* 0x007a05b0  mov eax,0x41; ret */
int FUN_007a05b0(void) { return 65; }

/* 0x007a0d30  mov eax,0x46; ret */
int FUN_007a0d30(void) { return 70; }

/* 0x007a1460  mov eax,0x4a; ret */
int FUN_007a1460(void) { return 74; }

/* 0x007a1bb0  mov eax,0x4d; ret */
int FUN_007a1bb0(void) { return 77; }

/* 0x007a2330  mov eax,0x54; ret */
int FUN_007a2330(void) { return 84; }

/* 0x007a3aa0  mov eax,0x11; ret */
int FUN_007a3aa0(void) { return 17; }

/* 0x007a43d0  mov eax,0x4e; ret */
int FUN_007a43d0(void) { return 78; }

/* 0x007a4dd0  mov eax,0x44; ret */
int FUN_007a4dd0(void) { return 68; }

/* 0x007b3170  mov eax,0x4; ret */
int FUN_007b3170(void) { return 4; }

extern char data_a174c4;
extern char data_a1763c;
extern char data_a177c4;
extern char data_a179ec;
extern char data_a17ad4;
extern char data_a17c5c;
extern char data_a17dfc;
extern char data_a17f94;
extern char data_a1813c;
extern char data_a182dc;
extern char data_a18474;
extern char data_a18a34;
extern char data_a18b44;
extern char data_a18c44;
extern char data_a18edc;

/* 0x0079dc90  mov eax,0xa174c4; ret */
void *FUN_0079dc90(void) { return &data_a174c4; }

/* 0x0079de80  mov eax,0xa1763c; ret */
void *FUN_0079de80(void) { return &data_a1763c; }

/* 0x0079ec00  mov eax,0xa177c4; ret */
void *FUN_0079ec00(void) { return &data_a177c4; }

/* 0x0079f570  mov eax,0xa179ec; ret */
void *FUN_0079f570(void) { return &data_a179ec; }

/* 0x0079fa30  mov eax,0xa17ad4; ret */
void *FUN_0079fa30(void) { return &data_a17ad4; }

/* 0x007a0100  mov eax,0xa17c5c; ret */
void *FUN_007a0100(void) { return &data_a17c5c; }

/* 0x007a0840  mov eax,0xa17dfc; ret */
void *FUN_007a0840(void) { return &data_a17dfc; }

/* 0x007a0fb0  mov eax,0xa17f94; ret */
void *FUN_007a0fb0(void) { return &data_a17f94; }

/* 0x007a16d0  mov eax,0xa1813c; ret */
void *FUN_007a16d0(void) { return &data_a1813c; }

/* 0x007a1e40  mov eax,0xa182dc; ret */
void *FUN_007a1e40(void) { return &data_a182dc; }

/* 0x007a25b0  mov eax,0xa18474; ret */
void *FUN_007a25b0(void) { return &data_a18474; }

/* 0x007a3c10  mov eax,0xa18a34; ret */
void *FUN_007a3c10(void) { return &data_a18a34; }

/* 0x007a4200  mov eax,0xa18b44; ret */
void *FUN_007a4200(void) { return &data_a18b44; }

/* 0x007a4320  mov eax,0xa18c44; ret */
void *FUN_007a4320(void) { return &data_a18c44; }

/* 0x007a4fc0  mov eax,0xa18edc; ret */
void *FUN_007a4fc0(void) { return &data_a18edc; }
