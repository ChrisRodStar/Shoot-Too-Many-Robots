
struct C00440100 { char pad[0x1dc]; unsigned char f1dc; unsigned char f1dd; unsigned short f1de; void FUN_00440100(unsigned char* o); };
void C00440100::FUN_00440100(unsigned char* o) { o[0] = f1dc; o[1] = f1dd; *(unsigned short*)(o + 2) = f1de; }
struct C00440270 { char pad[0xfa]; unsigned short ffa; void FUN_00440270(unsigned short* o); };
void C00440270::FUN_00440270(unsigned short* o) { *o = ffa; }

struct C00440130 { char pad[480]; unsigned char f1e0; unsigned char f1e0x; unsigned short f1e2; void FUN_00440130(unsigned char* o); };
void C00440130::FUN_00440130(unsigned char* o) { o[0] = f1e0; o[1] = f1e0x; *(unsigned short*)(o + 2) = f1e2; }

struct C00440160 { char pad[484]; unsigned char f1e4; unsigned char f1e4x; unsigned short f1e6; void FUN_00440160(unsigned char* o); };
void C00440160::FUN_00440160(unsigned char* o) { o[0] = f1e4; o[1] = f1e4x; *(unsigned short*)(o + 2) = f1e6; }

struct C00440190 { char pad[488]; unsigned char f1e8; unsigned char f1e8x; unsigned short f1ea; void FUN_00440190(unsigned char* o); };
void C00440190::FUN_00440190(unsigned char* o) { o[0] = f1e8; o[1] = f1e8x; *(unsigned short*)(o + 2) = f1ea; }

struct C004401c0 { char pad[492]; unsigned char f1ec; unsigned char f1ecx; unsigned short f1ee; void FUN_004401c0(unsigned char* o); };
void C004401c0::FUN_004401c0(unsigned char* o) { o[0] = f1ec; o[1] = f1ecx; *(unsigned short*)(o + 2) = f1ee; }

struct C004401f0 { char pad[496]; unsigned char f1f0; unsigned char f1f0x; unsigned short f1f2; void FUN_004401f0(unsigned char* o); };
void C004401f0::FUN_004401f0(unsigned char* o) { o[0] = f1f0; o[1] = f1f0x; *(unsigned short*)(o + 2) = f1f2; }

struct C00440220 { char pad[500]; unsigned char f1f4; unsigned char f1f4x; unsigned short f1f6; void FUN_00440220(unsigned char* o); };
void C00440220::FUN_00440220(unsigned char* o) { o[0] = f1f4; o[1] = f1f4x; *(unsigned short*)(o + 2) = f1f6; }

struct C00441b80 { char pad[4]; int f4; void FUN_00441b80(int* o); };
void C00441b80::FUN_00441b80(int* o) { *o = f4; }
typedef int (__stdcall *F00441540)(int);
struct C00441540 { char pad[4]; F00441540 f4; int FUN_00441540(int v); };
int C00441540::FUN_00441540(int v) { return f4(v); }

struct C00448160 { char pad[4]; int f4; bool FUN_00448160(); };
bool C00448160::FUN_00448160() { return f4 == 4; }
struct C00448140 { char pad[4]; int f4; bool FUN_00448140(); };
bool C00448140::FUN_00448140() { return f4 == 1 || f4 == 2; }
struct C00448120 { char pad[4]; int f4; bool FUN_00448120(); };
bool C00448120::FUN_00448120() { return f4 != 0 && f4 != 5; }
struct C00448100 { int f0; int f4; unsigned short f8; C00448100(); };
C00448100::C00448100() { f0 = (int)0x9ce260; f4 = 0; f8 = 0; }
void FUN_00820e60(void *p);
struct C00445fc0 { void *f0; void FUN_007231b0(); void FUN_00445fc0(); };
void C00445fc0::FUN_00445fc0() { FUN_007231b0(); if (f0) FUN_00820e60(f0); }
