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
