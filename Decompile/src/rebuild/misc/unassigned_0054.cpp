/* Rebuilt unit: misc/unassigned_0054.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00717250 { unsigned char p[392]; int v; int get(); };
int S_00717250::get() { return v; }
struct S_00717260 { unsigned char p[396]; int v; int get(); };
int S_00717260::get() { return v; }
struct S_00717270 { unsigned char p[400]; int v; int get(); };
int S_00717270::get() { return v; }
struct S_007179e0 { unsigned char p[68]; int v; int get(); };
int S_007179e0::get() { return v; }
struct S_007179f0 { unsigned char p[72]; int v; int get(); };
int S_007179f0::get() { return v; }
void FUN_0071a650() {}

struct S_0071e900 { unsigned char p[1]; unsigned char v; void set(); };
void S_0071e900::set() { v = 1; }
struct S00717180 { unsigned char f0; unsigned char f1; unsigned short f2; };
struct C00717180 { char pad[0x110]; unsigned char f110; unsigned char f111; unsigned short f112; void FUN_00717180(S00717180 *out); };
void C00717180::FUN_00717180(S00717180 *out) { out->f0 = f110; out->f1 = f111; out->f2 = f112; }
struct S0071e8b0 { unsigned char f0; unsigned char f1; unsigned short f2; };
struct C0071e8b0 { char pad[0x108]; unsigned char f108; unsigned char f109; unsigned short f10a; void FUN_0071e8b0(S0071e8b0 *out); };
void C0071e8b0::FUN_0071e8b0(S0071e8b0 *out) { out->f0 = f108; out->f1 = f109; out->f2 = f10a; }
struct C00717a00 { char pad[0x44]; int f44; int f48; int FUN_00717a00(); };
int C00717a00::FUN_00717a00() { return (f48 - f44) >> 4; }
struct C00717710 { char pad[0x1c]; int f1c; int FUN_00717710(); };
int C00717710::FUN_00717710() { return f1c == 1 || f1c == 0; }
struct C0071b6a0 { char pad[0x90]; int f90; bool FUN_0071b6a0(); };
bool C0071b6a0::FUN_0071b6a0() { return f90 != 0; }
struct E0071d840 { char pad[4]; unsigned char f4; char pad2[75]; };
struct C0071d840 { E0071d840 *f0; void FUN_0071d840(int idx, unsigned char v); };
void C0071d840::FUN_0071d840(int idx, unsigned char v) { f0[idx].f4 = v; }
struct E0071d810 { int f0; char pad[76]; };
struct C0071d810 { E0071d810 *f0; bool FUN_0071d810(int idx); };
bool C0071d810::FUN_0071d810(int idx) { if (idx == -1) return false; return f0[idx].f0 == 2; }
struct C00720980 { char pad[0x18]; int f18; bool FUN_00720980(int v); };
bool C00720980::FUN_00720980(int v) { return ((1 << v) & f18) != 0; }
