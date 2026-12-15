/* Rebuilt unit: misc/unassigned_0000.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_00405660() {}
void FUN_00405670() {}
void FUN_00411000() {}

struct C00404550 { int f0; int f4; int f8; C00404550(); };
C00404550::C00404550() { f0 = 0; f4 = 0; f8 = 0; }
struct C00405130 { char pad[0x8]; short f8; void FUN_00405130(short *out); };
void C00405130::FUN_00405130(short *out) { short t = f8; *out = t; }
struct C004022d0 { char *f0; char pad[0x10]; unsigned int f14; char *FUN_004022d0(); };
char *C004022d0::FUN_004022d0() { return f14 <= 0x10 ? (char *)this : f0; }
extern "C" { extern int (*g_00401000_fp)(); extern double d_00401000; }
float FUN_00401000() { return g_00401000_fp() * d_00401000; }

struct C00405500 { char pad[0x158]; unsigned char f158; void FUN_00405500(unsigned char v); };
void C00405500::FUN_00405500(unsigned char v) { f158 = v; }
struct G00405250 { char pad[0x68]; double f68; };
extern "C" { extern G00405250 *g_00405250; }
struct C00405250 { char pad[0x148]; double f148; void FUN_00405250(float v); };
void C00405250::FUN_00405250(float v) { f148 = v + g_00405250->f68; }
struct G00405230 { char pad[0x68]; double f68; };
extern "C" { extern G00405230 *g_00405230; }
struct C00405230 { char pad[0x148]; double f148; float FUN_00405230(); };
float C00405230::FUN_00405230() { return f148 - g_00405230->f68; }
struct S004108d0 { unsigned short f0; unsigned short f2; };
struct C004108d0 { unsigned short f0; unsigned short f2; bool FUN_004108d0(S004108d0 *o); };
bool C004108d0::FUN_004108d0(S004108d0 *o) { return f0 == o->f0 && f2 == o->f2; }

struct S00410900 { unsigned short f0; unsigned short f2; };
struct C00410900 { unsigned short f0; unsigned short f2; bool FUN_00410900(S00410900 *o); };
bool C00410900::FUN_00410900(S00410900 *o) { return f0 == o->f0 && f2 == o->f2; }

struct S00403640 { unsigned char f0; unsigned char f1; unsigned short f2; };
struct C00403640 { char pad[0x120]; unsigned char f120; unsigned char f121; unsigned short f122; void FUN_00403640(S00403640 *out); };
void C00403640::FUN_00403640(S00403640 *out) { out->f0 = f120; out->f1 = f121; out->f2 = f122; }
struct S00410a00 { unsigned char f0; unsigned char f1; unsigned short f2; };
struct C00410a00 { char pad[0xfc]; unsigned char ffc; unsigned char ffd; unsigned short ffe; void FUN_00410a00(S00410a00 *out); };
void C00410a00::FUN_00410a00(S00410a00 *out) { out->f0 = ffc; out->f1 = ffd; out->f2 = ffe; }
struct C004109e0 { unsigned char f0; unsigned char f1; unsigned short f2; unsigned short f4; unsigned short f6; C004109e0(); };
C004109e0::C004109e0() { f0 = 0; f1 = 0; f2 = 0; f4 = 0; f6 = 0; }

extern "C" { extern int g_00411140; }
void FUN_00411140() { --g_00411140; }
void FUN_004039f0();
void FUN_00408d60();
void FUN_00404730() { FUN_004039f0(); }
void FUN_004092a0() { FUN_00408d60(); }
struct B00402080 { void FUN_004012f0(void *q); };
void FUN_00402080(B00402080 *p, void *q) { p->FUN_004012f0(q); }
