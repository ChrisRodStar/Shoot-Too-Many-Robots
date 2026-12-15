/* Rebuilt unit: misc/unassigned_0010.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004e0910 { S_004e0910 *get(); };
S_004e0910 *S_004e0910::get() { return this; }

void FUN_004ec2e0() {}
void FUN_004ec630() {}
struct S_004ecce0 { unsigned char p[56]; int v; int get(); };
int S_004ecce0::get() { return v; }

struct R_004e0910 { R_004e0910 *get(); };
R_004e0910 *R_004e0910::get() { return this; }

struct C004e6980 { char pad[4]; int f4; char pad2[4]; int fc; void FUN_004e6980(int v); };
void C004e6980::FUN_004e6980(int v) { f4 += v; fc += v; }
struct C004e6990 { char pad[0xc]; int fc; void FUN_004e6990(int v); };
void C004e6990::FUN_004e6990(int v) { fc += v; }

struct C004e6960 { char pad[0xc]; unsigned fc; void FUN_004e6960(unsigned v); };
void C004e6960::FUN_004e6960(unsigned v) { if (v >= fc) fc = 0; else fc -= v; }
