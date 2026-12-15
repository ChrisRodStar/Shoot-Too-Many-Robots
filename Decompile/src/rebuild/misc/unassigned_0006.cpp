/* Rebuilt unit: misc/unassigned_0006.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004825d0 { unsigned char p[364]; int v; int get(); };
int S_004825d0::get() { return v; }
bool FUN_00482650() { return true; }
struct S_00482700 { unsigned char p[2000]; int v; int get(); };
int S_00482700::get() { return v; }
struct S_00483990 { unsigned char p[2068]; int v; int get(); };
int S_00483990::get() { return v; }
struct S_00483fc0 { unsigned char p[1980]; int v; int *get(); };
int *S_00483fc0::get() { return &v; }
struct S_004826f0 { unsigned char p[2000]; int v; void set(int x); };
void S_004826f0::set(int x) { v = x; }
struct S_00482710 { unsigned char p[2004]; int v; void set(int x); };
void S_00482710::set(int x) { v = x; }
struct S_00482720 { unsigned char p[1996]; int v; void set(int x); };
void S_00482720::set(int x) { v = x; }
struct S_00483480_T { unsigned char p[424]; float v; };
struct S_00483480 { unsigned char p[800]; S_00483480_T *ptr; float get(); };
float S_00483480::get() { return ptr->v; }
struct S_00485100 { unsigned char p[1996]; int v; void add(int x); };
void S_00485100::add(int x) { v += x; }
struct S_00482cc0_Sub { void FUN_005927f0(int x); };
struct S_00482cc0 { unsigned char p[2532]; S_00482cc0_Sub sub; void call(); };
void S_00482cc0::call() { sub.FUN_005927f0(0); }
struct S_00483490_Sub { void FUN_005921b0(int x); };
struct S_00483490 { unsigned char p[2532]; S_00483490_Sub sub; void call(); };
void S_00483490::call() { sub.FUN_005921b0(30); }
struct S_00482760_T { unsigned char p[476]; float v; };
struct S_00482760 { unsigned char p[316]; float v; unsigned char p2[480]; S_00482760_T *ptr; void copy(); };
void S_00482760::copy() { v = ptr->v; }
struct S_00482ca0_Sub { int FUN_00588af0(); };
struct S_00482ca0 { unsigned char p[1932]; S_00482ca0_Sub *ptr; bool get(); };
bool S_00482ca0::get() { return ptr->FUN_00588af0() == 12; }
struct S_00482ef0_Sub { int FUN_00588af0(); };
struct S_00482ef0 { unsigned char p[1932]; S_00482ef0_Sub *ptr; bool get(); };
bool S_00482ef0::get() { return ptr->FUN_00588af0() == 11; }
struct S_00482f10_Sub { int FUN_00588af0(); };
struct S_00482f10 { unsigned char p[1932]; S_00482f10_Sub *ptr; bool get(); };
bool S_00482f10::get() { return ptr->FUN_00588af0() == 15; }
struct S_00482f30_Sub { int FUN_00588af0(); };
struct S_00482f30 { unsigned char p[1932]; S_00482f30_Sub *ptr; bool get(); };
bool S_00482f30::get() { return ptr->FUN_00588af0() == 2; }
struct S_00482f50_Sub { int FUN_00588af0(); };
struct S_00482f50 { unsigned char p[1932]; S_00482f50_Sub *ptr; bool get(); };
bool S_00482f50::get() { int x = ptr->FUN_00588af0(); return x == 1 || x == 3; }
struct S_00483f60 { unsigned char p[300]; float a; float b; float c; void set(float *p); };
void S_00483f60::set(float *p) { a = p[0]; b = p[1]; c = p[2]; }
struct S_00483f90 { unsigned char p[1980]; float a; float b; float c; void set(float *p); };
void S_00483f90::set(float *p) { a = p[0]; b = p[1]; c = p[2]; }
struct S_00482cd0_T { unsigned char p[476]; float v; };
struct S_00482cd0_Sub { void FUN_00592820(int x); };
struct S_00482cd0 { unsigned char p[316]; float v; unsigned char p2[480]; S_00482cd0_T *ptr; unsigned char p3[1728]; S_00482cd0_Sub sub; void call(); };
void S_00482cd0::call() { v = ptr->v; sub.FUN_00592820(0); }
struct S_004830a0_Sub { int FUN_00588af0(); };
struct S_004830a0 { unsigned char p[1932]; S_004830a0_Sub *ptr; bool get(); };
bool S_004830a0::get() { int x = ptr->FUN_00588af0(); return x == 5 || x == 4 || x == 6; }
struct S_004845e0_T { unsigned char p[2256]; int field; };
struct S_004845e0_Sub { void FUN_00592820(int x); };
struct S_004845e0 { unsigned char p[800]; S_004845e0_T *ptr; unsigned char p2[1728]; S_004845e0_Sub sub; void FUN_004f02f0(int *x); void call(); };
void S_004845e0::call() { FUN_004f02f0(&ptr->field); sub.FUN_00592820(2); }
struct S_00485c80_Sub { void FUN_00589360(int x); };
struct S_00485c80 { unsigned char p[1932]; S_00485c80_Sub *ptr; unsigned char p2[258]; short flags; bool FUN_00485be0(); void call(); };
void S_00485c80::call() { if (FUN_00485be0()) { flags |= 0x20; ptr->FUN_00589360(2); } }
unsigned int FUN_0044dd90();
unsigned int FUN_0044dd70(unsigned int x);
struct S_00486a60 { unsigned char p[1992]; unsigned int a; unsigned char p2[364]; unsigned int b; unsigned int get(); };
unsigned int S_00486a60::get() { unsigned int s = b + a; unsigned int r = FUN_0044dd70(FUN_0044dd90()); return s < r ? s : r; }
struct S_00483170_T { unsigned char p[292]; float f; };
struct S_00483170_Sub { float FUN_005921b0(int x); };
struct S_00483170 { unsigned char p[800]; S_00483170_T *ptr; unsigned char p2[44]; float v; unsigned char p3[1680]; S_00483170_Sub sub; void call(); };
void S_00483170::call() { v = sub.FUN_005921b0(22) * ptr->f; }
int FUN_00481930(float x) { if (x > 0.0f) return 1; if (x < 0.0f) return -1; return 0; }
struct S_00483c90_T { unsigned char p[72]; unsigned char b; };
struct S_00483c90_Sub { int FUN_00591fa0(); };
struct S_00483c90 { unsigned char p[800]; S_00483c90_T *ptr; unsigned char p2[1552]; int f934; unsigned char p3[172]; S_00483c90_Sub sub; void call(); };
void S_00483c90::call() { int v = sub.FUN_00591fa0(); f934 = v; if (ptr->b) f934 = v | 8; }
struct S_004834a0_T { unsigned char p[448]; int f; };
struct S_004834a0_Sub { double FUN_005921b0(int x); };
struct S_004834a0 { unsigned char p[800]; S_004834a0_T *ptr; unsigned char p2[1728]; S_004834a0_Sub sub; int get(); };
int S_004834a0::get() { S_004834a0_T *p = ptr; return (int)(sub.FUN_005921b0(31) + 0.5) + p->f; }
