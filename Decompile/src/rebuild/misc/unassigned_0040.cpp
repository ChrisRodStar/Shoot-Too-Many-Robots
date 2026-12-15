/* Rebuilt unit: misc/unassigned_0040.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_00650ef0 { virtual ~SDD_00650ef0(); };
SDD_00650ef0::~SDD_00650ef0() {}

int FUN_00652a20() { return 33536; }

struct S00652840 { char pad[0x4]; int f4; };
bool FUN_00652840(S00652840 *a, S00652840 *b) { return (a->f4 - b->f4) < 0; }
struct S00652860 { char pad[0x4]; int f4; };
bool FUN_00652860(S00652860 *a, int v) { return (a->f4 - v) < 0; }

struct C006525e0 { char pad[0xdc]; unsigned short flags; void FUN_006525e0(bool b); };
void C006525e0::FUN_006525e0(bool b) { if (b) flags |= 0x2; else flags &= 0xfffd; }
struct C00652610 { char pad[0xdc]; unsigned short flags; void FUN_00652610(bool b); };
void C00652610::FUN_00652610(bool b) { if (b) flags |= 0x4; else flags &= 0xfffb; }
struct C00652640 { char pad[0xdc]; unsigned short flags; void FUN_00652640(bool b); };
void C00652640::FUN_00652640(bool b) { if (b) flags |= 0x80; else flags &= 0xff7f; }
struct T00650fd0 { char pad[0x38]; int f38; };
struct C00650fd0 { char pad[0x4]; T00650fd0 *f4; bool FUN_00650fd0(); };
bool C00650fd0::FUN_00650fd0() { return f4 && f4->f38 == 0; }
struct C00652580 { char pad[0x16]; unsigned short flags; void FUN_00652580(int v); };
void C00652580::FUN_00652580(int v) { flags = (((v << 9) ^ flags) & 0x600) ^ flags | 1; }

struct C00654390 { int FUN_00654390(int a, int b); };
int C00654390::FUN_00654390(int a, int b) { return b; }
struct C006543a0 { short FUN_006543a0(int a, short b); };
short C006543a0::FUN_006543a0(int a, short b) { return b; }
struct C006589f0 { void FUN_006589f0(int a, int b); };

struct T00654020 { char pad[0x5c]; int f5c; };
struct U00654020 { char pad[0x114]; T00654020 *f114; };
struct C00654020 { char pad[0xb4]; U00654020 *fb4; int FUN_00654020(); };
int C00654020::FUN_00654020() { T00654020 *t = fb4->f114; return t ? t->f5c : -1; }
struct T00654040 { char pad[0x58]; int f58; };
struct U00654040 { char pad[0x114]; T00654040 *f114; };
struct C00654040 { char pad[0xb4]; U00654040 *fb4; int FUN_00654040(); };
int C00654040::FUN_00654040() { T00654040 *t = fb4->f114; return t ? t->f58 : 0xff000000; }
struct T00652a50 { char pad[0x68]; unsigned char f68; };
struct W00652a50 { char pad[0x50]; unsigned char f50; };
struct U00652a50 { char pad[0x114]; T00652a50 *f114; };
struct C00652a50 { char pad[0xb0]; W00652a50 *fb0; U00652a50 *fb4; bool FUN_00652a50(); };
bool C00652a50::FUN_00652a50() { T00652a50 *t = fb4->f114; if (t) return t->f68 & 1; return (fb0->f50 >> 3) & 1; }
struct C00652b80 { char pad[0xe4]; int *fe4; int FUN_00652b80(); };
int C00652b80::FUN_00652b80() { int *t = fe4; return t && *t != 0; }
void FUN_00651e60();
void FUN_006529c0();
void FUN_00655200();
void __stdcall FUN_005d4400(void *p);
struct C00651eb0 { void FUN_00651e60(); void *FUN_00651eb0(int flags); };
void *C00651eb0::FUN_00651eb0(int flags) { FUN_00651e60(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00654400 { void FUN_006529c0(); void *FUN_00654400(int flags); };
void *C00654400::FUN_00654400(int flags) { FUN_006529c0(); if (flags & 1) FUN_005d4400(this); return this; }
struct C00659310 { void FUN_00655200(); void *FUN_00659310(int flags); };
void *C00659310::FUN_00659310(int flags) { FUN_00655200(); if (flags & 1) FUN_005d4400(this); return this; }
void FUN_00658800();
void FUN_00658a00() { FUN_00658800(); }
