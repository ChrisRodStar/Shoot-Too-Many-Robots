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
