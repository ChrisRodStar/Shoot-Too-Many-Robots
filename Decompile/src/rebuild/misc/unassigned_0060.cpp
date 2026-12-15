/* Rebuilt unit: misc/unassigned_0060.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_0075fb90 { unsigned char p[92]; int v; int get(); };
int S_0075fb90::get() { return v; }

struct Sub0075fba0 { unsigned char b0; unsigned char b1; unsigned short w2; };
struct C0075fba0 { Sub0075fba0 sub; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; C0075fba0(); };
C0075fba0::C0075fba0() { sub.b0 = 0; sub.b1 = 0; sub.w2 = 0; f4 = 0; f8 = 0; fc = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0; f28 = 0; }
struct Pair0075e4b0 { int a; int b; };
struct C0075e4b0 { char pad[0x18]; Pair0075e4b0 arr[1]; void FUN_0075e4b0(int i); };
void C0075e4b0::FUN_0075e4b0(int i) { arr[i].a = 0; arr[i].b = 0; }

struct C00760ca0 { char pad[0x58]; int f58; void FUN_00760ca0(int *o); };
void C00760ca0::FUN_00760ca0(int *o) { *o = f58; }
struct C007648e0 { int f0; C007648e0(int a); };
C007648e0::C007648e0(int a) { f0 = a; }

struct C00768ab0 { unsigned char f0; unsigned char f1; unsigned short f2; C00768ab0(unsigned char b, unsigned short w); };
C00768ab0::C00768ab0(unsigned char b, unsigned short w) { unsigned char x = b; unsigned short y = w; f0 = x; f1 = 0xb; f2 = y; }
