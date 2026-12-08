/* Rebuilt unit: misc/unassigned_0074.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

bool FUN_007ef6d0() { return true; }
bool FUN_007ef6e0() { return true; }
struct S_007ef700 { unsigned char p[80]; int v; int get(); };
int S_007ef700::get() { return v; }
struct S_007ef710 { unsigned char p[84]; int v; int get(); };
int S_007ef710::get() { return v; }
void __stdcall FUN_007eff10(int) {}
struct S_007f0d00 { unsigned char p[8]; int v; int get(); };
int S_007f0d00::get() { return v; }
struct S_007f0f00 { unsigned char p[64]; int v; int get(); };
int S_007f0f00::get() { return v; }
void FUN_007fe7b0() {}
void FUN_007fe7c0() {}

struct S_007f08f0 { unsigned char p[76]; unsigned char v; void set(unsigned char x); };
void S_007f08f0::set(unsigned char x) { v = x; }
struct S_007f0f20 { unsigned char p[72]; int v; void set(int x); };
void S_007f0f20::set(int x) { v = x; }

struct I_007f0f10 { unsigned char p[64]; int v; };
struct G2_007f0f10 { unsigned char p[60]; I_007f0f10 *ptr; int get(); };
int G2_007f0f10::get() { return ptr->v; }

struct S_007f04a0 { float m[12]; void FUN_007f04a0(const float* src); };
void S_007f04a0::FUN_007f04a0(const float* src)
{
    m[0] = src[0];
    m[1] = src[1];
    m[2] = src[2];
    m[3] = src[4];
    m[4] = src[5];
    m[5] = src[6];
    m[6] = src[8];
    m[7] = src[9];
    m[8] = src[10];
    m[9] = src[3];
    m[10] = src[7];
    m[11] = src[11];
}

struct S_007efac0 { float m[16]; void FUN_007efac0(const float* a, const float* b, const float* c, const float* d); };
void S_007efac0::FUN_007efac0(const float* a, const float* b, const float* c, const float* d)
{
    m[0] = a[0];
    m[1] = a[1];
    m[2] = a[2];
    m[3] = a[3];
    m[4] = b[0];
    m[5] = b[1];
    m[6] = b[2];
    m[7] = b[3];
    m[8] = c[0];
    m[9] = c[1];
    m[10] = c[2];
    m[11] = c[3];
    m[12] = d[0];
    m[13] = d[1];
    m[14] = d[2];
    m[15] = d[3];
}
