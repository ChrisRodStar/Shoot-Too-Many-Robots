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
struct S00717460 { int f0; int f4; int f8; int fc; };
struct C00717460 { char pad[0x198]; int f198; int f19c; int f1a0; int f1a4; void FUN_00717460(S00717460 *out); };
void C00717460::FUN_00717460(S00717460 *out) { out->f0 = f198; out->f4 = f19c; out->f8 = f1a0; out->fc = f1a4; }
struct S00717490 { int f0; int f4; int f8; int fc; };
struct C00717490 { char pad[0x1f0]; int f1f0; int f1f4; int f1f8; int f1fc; void FUN_00717490(S00717490 *out); };
void C00717490::FUN_00717490(S00717490 *out) { out->f0 = f1f0; out->f4 = f1f4; out->f8 = f1f8; out->fc = f1fc; }
struct C00717a00 { char pad[0x44]; int f44; int f48; int FUN_00717a00(); };
int C00717a00::FUN_00717a00() { return (f48 - f44) >> 4; }
struct C00717710 { char pad[0x1c]; int f1c; int FUN_00717710(); };
int C00717710::FUN_00717710() { return f1c == 1 || f1c == 0; }
struct C0071b6a0 { char pad[0x90]; int f90; bool FUN_0071b6a0(); };
bool C0071b6a0::FUN_0071b6a0() { return f90 != 0; }
struct C0071b410 { char pad[0x28]; unsigned short f28; void FUN_0071b410(unsigned short *out); };
void C0071b410::FUN_0071b410(unsigned short *out) { *out = f28; }
