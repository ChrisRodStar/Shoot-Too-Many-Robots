/* Rebuilt unit: misc/unassigned_0058.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00748190 { unsigned char p[24]; int v; int get(); };
int S_00748190::get() { return v; }
struct C0074bcc0 { char pad[0x40]; int v; int *FUN_0074bcc0(); };
int *C0074bcc0::FUN_0074bcc0() { return &v; }
struct C0074bcd0 { char pad[0x50]; int v; int *FUN_0074bcd0(); };
int *C0074bcd0::FUN_0074bcd0() { return &v; }
struct C007481e0 { char pad[0x30]; float v; void FUN_007481e0(float x); };
void C007481e0::FUN_007481e0(float x) { v = x; }
struct C007481f0 { char pad[0x38]; float v; void FUN_007481f0(float x); };
void C007481f0::FUN_007481f0(float x) { v = x; }
struct C00748200 { char pad[0x3c]; float v; void FUN_00748200(float x); };
void C00748200::FUN_00748200(float x) { v = x; }
struct C0074e3d0 { char pad[0x100]; float v; void FUN_0074e3d0(float x); };
void C0074e3d0::FUN_0074e3d0(float x) { v = x; }
struct C0074e3e0 { char pad[0x11b]; unsigned char v; void FUN_0074e3e0(unsigned char x); };
void C0074e3e0::FUN_0074e3e0(unsigned char x) { v = x; }
struct C0074e3f0 { char pad[0x11c]; unsigned char v; void FUN_0074e3f0(unsigned char x); };
void C0074e3f0::FUN_0074e3f0(unsigned char x) { v = x; }
struct C0074e400 { char pad[0x108]; float v; void FUN_0074e400(float x); };
void C0074e400::FUN_0074e400(float x) { v = x; }
struct C00750d70 { char pad[0x28]; int f28; int f2c; int FUN_00750d70(); };
int C00750d70::FUN_00750d70() { return (f2c - f28) >> 5; }
struct C0074bed0 { char pad[0x60]; int v; void FUN_0074bed0(int *o); };
void C0074bed0::FUN_0074bed0(int *o) { *o = v; }
struct C0074d760 { float f0; float f4; float f8; float fc; C0074d760 *FUN_0074d760(float *src); };
C0074d760 *C0074d760::FUN_0074d760(float *src) { f0 = src[0]; f4 = src[1]; f8 = src[2]; fc = src[3]; return this; }
struct C0074d780 { float f00; float f04; float f08; float f0c; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; void FUN_0074d780(float *src); };
void C0074d780::FUN_0074d780(float *src) { f00 = src[0]; f04 = src[1]; f08 = src[2]; f0c = src[3]; f10 = src[4]; f14 = src[5]; f18 = src[6]; f1c = src[7]; f20 = src[8]; f24 = src[9]; f28 = src[10]; f2c = src[11]; f30 = src[12]; f34 = src[13]; f38 = src[14]; f3c = src[15]; }
void FUN_00750860(float *dst, float *src) { dst[0] = src[0]; dst[1] = src[4]; dst[2] = src[8]; dst[3] = src[1]; dst[4] = src[5]; dst[5] = src[9]; dst[6] = src[2]; dst[7] = src[6]; dst[8] = src[10]; dst[9] = src[12]; dst[10] = src[13]; dst[11] = src[14]; }
void FUN_0074de40(float *dst, float *src) { dst[0] = src[0]; dst[1] = src[4]; dst[2] = src[8]; dst[3] = src[12]; dst[4] = src[1]; dst[5] = src[5]; dst[6] = src[9]; dst[7] = src[13]; dst[8] = src[2]; dst[9] = src[6]; dst[10] = src[10]; dst[11] = src[14]; }
void FUN_00748130(float *dst, float *a, float *b) { dst[0] = a[0] * b[0]; dst[1] = a[1] * b[1]; dst[2] = a[2] * b[2]; }
void FUN_00750060(unsigned short *dst, unsigned short *end, unsigned short *src) { while (dst != end) { *dst = *src; dst++; } }
void __stdcall FUN_00750030(unsigned short *dst, unsigned int n, unsigned short *src) { while (n != 0) { if (dst) *dst = *src; dst++; n--; } }
struct N00748fb0 { char pad[0x3c]; N00748fb0 *next; };
struct H00748fb0 { char pad[4]; N00748fb0 sentinel; };
struct C00748fb0 { char pad[0x1c]; H00748fb0 *head; int FUN_00748fb0(); };
int C00748fb0::FUN_00748fb0() { if (head == 0) return 0; int n = 0; N00748fb0 *p = head->sentinel.next; while (p != &head->sentinel) { n++; p = p->next; } return n; }
struct N00748fd0 { char pad[0x10]; N00748fd0 *next; };
struct H00748fd0 { char pad[4]; N00748fd0 sentinel; };
struct C00748fd0 { char pad[0x20]; H00748fd0 *head; int FUN_00748fd0(); };
int C00748fd0::FUN_00748fd0() { if (head == 0) return 0; int n = 0; N00748fd0 *p = head->sentinel.next; while (p != &head->sentinel) { n++; p = p->next; } return n; }
struct E00745760 { int a; int b; };
E00745760 *FUN_00745760(E00745760 *src, E00745760 *srcEnd, E00745760 *dst) { E00745760 *dstEnd = dst + (srcEnd - src); while (src != srcEnd) { *dst = *src; dst++; src++; } return dstEnd; }
struct E00745650 { int a; int b; };
E00745650 *FUN_00745650(E00745650 *src, E00745650 *srcEnd, E00745650 *dst) { E00745650 *dstEnd = dst + (srcEnd - src); E00745650 *p = srcEnd; E00745650 *d = dstEnd; while (p != src) { p--; d--; *d = *p; } return dstEnd; }
