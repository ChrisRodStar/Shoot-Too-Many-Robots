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
struct S_00482780_Base {
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35();
    virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual bool vfunc_40();
};
struct S_00482780 : S_00482780_Base { unsigned char p[2121]; bool b; unsigned char p2[68]; unsigned short flags; bool get(); };
bool S_00482780::get() { if (vfunc_40()) return b; return (flags & 0x600) != 0; }
struct S_00482e90 { unsigned char p[2113]; unsigned char b841; unsigned char p2[6]; unsigned char b848; unsigned char p3[1]; unsigned char b84a; unsigned char b84b; unsigned char b84c; unsigned char p4[2]; unsigned char b84f; unsigned char p5[1]; unsigned char b851; unsigned char b852; void reset(); };
void S_00482e90::reset() { b841 = 0; b848 = 0; b84a = 0; b84b = 0; b84f = 0; b84c = 0; b851 = 0; b852 = 0; }
struct S_00484520_Sub { int FUN_00588af0(); };
struct S_00484520 { unsigned char p[1932]; S_00484520_Sub *ptr; int get(); };
int S_00484520::get() { return ptr->FUN_00588af0() == 8 || ptr->FUN_00588af0() == 9 || ptr->FUN_00588af0() == 10; }
struct S_00482c20_Sub { int FUN_00588af0(); };
struct S_00482c20 { unsigned char p[116]; int i74; unsigned char p2[1812]; S_00482c20_Sub *ptr; unsigned char p3[140]; float f81c; float get(); };
float S_00482c20::get() { float r = f81c; if (ptr->FUN_00588af0() == 2) { if (i74 == 0) r = -1.0f; else r = 1.0f; } return r; }
struct S_00486010_Sub { int FUN_00588af0(); };
struct S_00486010 { unsigned char p[1932]; S_00486010_Sub *ptr; int get(); };
int S_00486010::get() { return ptr->FUN_00588af0() == 7 || ptr->FUN_00588af0() == 8 || ptr->FUN_00588af0() == 9 || ptr->FUN_00588af0() == 10; }
struct S_00481a30 { float a[3]; float b[3]; void get(float *out); };
void S_00481a30::get(float *out) { float t[3]; t[0] = a[0] + b[0]; t[1] = a[1] + b[1]; t[2] = a[2] + b[2]; out[0] = t[0] * 0.5; out[1] = t[1] * 0.5; out[2] = t[2] * 0.5; }
struct S_004843a0_Obj { void FUN_0073e620(float *x); };
struct S_004843a0_A { unsigned char p[220]; S_004843a0_Obj *f; };
struct S_004843a0_B { unsigned char p[40]; float x; float y; float z; };
struct S_004843a0 { unsigned char p[116]; int i74; void call(S_004843a0_A *a, S_004843a0_B *b); };
void S_004843a0::call(S_004843a0_A *a, S_004843a0_B *b) { S_004843a0_Obj *o = a->f; if (o) { float t[3]; t[0] = b->x; t[1] = b->y; t[2] = b->z; if (i74 == 0) t[0] = -t[0]; o->FUN_0073e620(t); } }
struct S_004827b0_G { bool FUN_00717710(); };
extern "C" { extern S_004827b0_G *g_004827b0; }
struct S_004827b0 { unsigned char p[835]; unsigned char b343; unsigned char b344; unsigned char p2[2147]; int fba8; void call(); };
void S_004827b0::call() { if (!g_004827b0->FUN_00717710()) return; fba8 = 0; if (b343) fba8 = 1; if (b344) fba8 |= 2; }
struct S_004851f0_Elem { unsigned char p[364]; int f16c; };
extern "C" { extern S_004851f0_Elem **gb_004851f0; extern S_004851f0_Elem **ge_004851f0; }
S_004851f0_Elem *FUN_004851f0(int key) { S_004851f0_Elem **p = gb_004851f0; while (ge_004851f0 != p) { if ((*p)->f16c == key) return *p; ++p; } return 0; }
struct S_00485220_T { short FUN_0072f8c0(); };
struct S_00485220_O { unsigned char p[212]; S_00485220_T *fd4; };
struct S_00485220_Elem { unsigned char p[4]; S_00485220_O *f4; };
extern "C" { extern S_00485220_Elem **gb_00485220; extern S_00485220_Elem **ge_00485220; }
S_00485220_Elem *FUN_00485220(short key) { S_00485220_Elem **p = gb_00485220; while (ge_00485220 != p) { if ((*p)->f4->fd4->FUN_0072f8c0() == key) return *p; ++p; } return 0; }
