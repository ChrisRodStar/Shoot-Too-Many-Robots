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
struct S_00483c60_G { bool FUN_00717710(); };
extern "C" { extern S_00483c60_G *g_00483c60; }
struct S_00483c60 { unsigned char p[2356]; int f934; bool get(int flags); };
bool S_00483c60::get(int flags) { if (g_00483c60->FUN_00717710()) f934 ^= flags; return (f934 & flags) != 0; }
struct S_00485110_Elem : S_00482780_Base { };
extern "C" { extern S_00485110_Elem **gb_00485110; extern S_00485110_Elem **ge_00485110; }
bool FUN_00485110() { S_00485110_Elem **p = gb_00485110; while (ge_00485110 != p) { if (!(*p)->vfunc_40()) return false; ++p; } return true; }
struct S_00486d20_Arr { unsigned char p[588]; int f24c; };
struct S_00486d20_Sub { float FUN_005921b0(int x); };
struct S_00486d20 { unsigned char p[800]; S_00486d20_Arr *f320; unsigned char p2[1728]; S_00486d20_Sub sub; int get(); };
int S_00486d20::get() { float f = sub.FUN_005921b0(3); int v = (int)(f + (f >= 0.0f ? 0.5f : -0.5f)) + f320->f24c; return v > 0 ? v : 0; }
struct S_00483760_Base { virtual void vfunc_00();
virtual void vfunc_01();
virtual void vfunc_02();
virtual void vfunc_03();
virtual void vfunc_04();
virtual void vfunc_05();
virtual void vfunc_06();
virtual void vfunc_07();
virtual void vfunc_08();
virtual void vfunc_09();
virtual void vfunc_10();
virtual void vfunc_11();
virtual void vfunc_12();
virtual void vfunc_13();
virtual void vfunc_14();
virtual void vfunc_15();
virtual void vfunc_16();
virtual void vfunc_17();
virtual void vfunc_18();
virtual void vfunc_19();
virtual void vfunc_20();
virtual void vfunc_21();
virtual void vfunc_22();
virtual void vfunc_23();
virtual void vfunc_24();
virtual void vfunc_25();
virtual void vfunc_26();
virtual void vfunc_27();
virtual void vfunc_28();
virtual void vfunc_29();
virtual void vfunc_30();
virtual void vfunc_31();
virtual void vfunc_32();
virtual void vfunc_33();
virtual void vfunc_34();
virtual void vfunc_35();
virtual void vfunc_36();
virtual void vfunc_37();
virtual void vfunc_38();
virtual void vfunc_39();
virtual void vfunc_40();
virtual void vfunc_41();
virtual void vfunc_42();
virtual void vfunc_43();
virtual void vfunc_44();
virtual void vfunc_45();
virtual void vfunc_46();
virtual void vfunc_47();
virtual void vfunc_48();
virtual void vfunc_49();
virtual void vfunc_50();
virtual void vfunc_51();
virtual void vfunc_52();
virtual void vfunc_53();
virtual void vfunc_54();
virtual void vfunc_55();
virtual void vfunc_56();
virtual void vfunc_57();
virtual void vfunc_58();
virtual void vfunc_59();
virtual void vfunc_60();
virtual void vfunc_61();
virtual void vfunc_62();
virtual void vfunc_63();
virtual void vfunc_64();
virtual void vfunc_65();
virtual void vfunc_66();
virtual void vfunc_67();
virtual void vfunc_68();
virtual void vfunc_69(short a, short b); };
struct S_00483760 : S_00483760_Base { unsigned char p[1894]; short f76a; short f76c; short f76e; unsigned char p2[18]; short f782; short f784; void call(); };
void S_00483760::call() { vfunc_69(f76c, f76a); vfunc_69(f782, f76a); vfunc_69(f76e, f76a); vfunc_69(f784, f76a); }
struct S_004841a0_Obj { int FUN_00588af0(); void FUN_00589360(int x); };
struct S_004841a0_Arr { unsigned char p[2128]; float f850; };
struct S_004841a0_G { bool FUN_00717710(); };
extern "C" { extern S_004841a0_G *g_004841a0; }
struct S_004841a0 : S_00482780_Base { unsigned char p[796]; S_004841a0_Arr *f320; unsigned char p2[52]; float f358; unsigned char p3[16]; int f36c; float f370; float f374; float f378; unsigned char p4[1040]; S_004841a0_Obj *f78c; unsigned char p5[258]; short w892; void FUN_00484150(); void call(); };
void S_004841a0::call() { if (f78c->FUN_00588af0() == 8) return; if (!g_004841a0->FUN_00717710() && vfunc_40()) w892 |= 0x40; FUN_00484150(); f358 = 3.402823466e38f; f36c = -1; f378 = f378 - f320->f850; f374 = 0.0f; f370 = 0.0f; f78c->FUN_00589360(8); }
struct S_004857d0_Ret { unsigned char p[8]; int f8; void FUN_00750ed0(int x); void FUN_00750f90(); };
struct S_004857d0_Obj { bool FUN_00720980(int x); unsigned int FUN_00720de0(); S_004857d0_Ret *FUN_00720df0(unsigned int i); };
struct S_004857d0 { unsigned char p[4]; S_004857d0_Obj *f4; void call(bool b); };
void S_004857d0::call(bool b) { S_004857d0_Obj *o = f4; if (o->FUN_00720980(19)) { S_004857d0_Ret *found = 0; for (unsigned int i = 0; i < o->FUN_00720de0(); ++i) { S_004857d0_Ret *r = o->FUN_00720df0(i); if (r && r->f8 == 19) { found = r; break; } } if (b) found->FUN_00750ed0(22); else found->FUN_00750f90(); } }
struct S_00486470_Ret { virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03(float *v); };
struct S_00486470_O { S_00486470_Ret *FUN_007329c0(); };
struct S_00486470_G { unsigned char p[128]; S_00486470_O *f80; };
extern "C" { extern S_00486470_G *g_00486470; }
struct S_00486470_Sub { float FUN_005921b0(int x); };
struct S_00486470 { unsigned char p[2532]; S_00486470_Sub sub; float *call(float *v); };
float *S_00486470::call(float *v) { g_00486470->f80->FUN_007329c0()->vfunc_03(v); float t = sub.FUN_005921b0(33); v[0] *= t; v[1] *= t; v[2] *= t; return v; }
struct S_00483af0_Ret { unsigned char p[48]; float f30; void FUN_0058b8c0(float x); void FUN_0058ce80(int x); };
struct S_00483af0_Arr { unsigned char p[1888]; float f760; };
struct S_00483af0 : S_00483760_Base { unsigned char p[164]; int fa8; unsigned char p2[628]; S_00483af0_Arr *f320; unsigned char p3[1106]; short w776; unsigned char p4[2]; short w77a; short w77c; unsigned char p5[26]; int f798; unsigned char p6[8]; float f7a4; S_00483af0_Ret *FUN_004f1990(int x); void call(); };
void S_00483af0::call() { f7a4 = f320->f760; vfunc_69(w77a, w776); vfunc_69(w77c, w776); S_00483af0_Ret *a = FUN_004f1990(f798); S_00483af0_Ret *b = FUN_004f1990(fa8); if (a && b) { a->FUN_0058b8c0(b->f30); b->FUN_0058ce80(1); a->FUN_0058ce80(0); fa8 = f798; } }
struct S_00483380_Sub5e4 { unsigned char p[8]; };
struct S_00483380_Arr { unsigned char p[1508]; S_00483380_Sub5e4 sub; };
struct S_00483380_Obj2 { virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_0a(); virtual void vfunc_0b(); virtual void vfunc_0c(); virtual void vfunc_0d(); virtual void vfunc_0e(); virtual void vfunc_0f(); virtual void vfunc_10(); virtual void vfunc_17(void *a); };
struct S_00483380_O { unsigned char p[216]; S_00483380_Obj2 *fd8; };
struct S_00483380_Sub { void FUN_00722840(int x); };
struct S_00483380 { unsigned char p[4]; S_00483380_O *f4; unsigned char p2[792]; S_00483380_Arr *f320; unsigned char p3[920]; S_00483380_Sub sub; unsigned char p4[1311]; unsigned char bbdc; void call(); };
void S_00483380::call() { sub.FUN_00722840(0); S_00483380_Obj2 *o = f4->fd8; if (o) o->vfunc_17(&f320->sub); bbdc = 0; }
struct S_004886e0_G { bool FUN_00717710(); };
extern "C" { extern S_004886e0_G *g_004886e0; }
struct S_004886e0 { unsigned char p[2068]; int f814; int FUN_00486d20(); bool call(); };
bool S_004886e0::call() { if (g_004886e0->FUN_00717710() && f814 < FUN_00486d20()) { ++f814; return true; } return false; }
struct S_00482a20_Obj { int FUN_00588af0(); };
struct S_00482a20 { unsigned char p[93]; unsigned char b5d; unsigned char p2[90]; unsigned char bb8; unsigned char p3[1643]; float f724; unsigned char p4[100]; S_00482a20_Obj *f78c; int call(); };
int S_00482a20::call() { int r = f78c->FUN_00588af0(); if (bb8) return 0; if (!(f724 >= 0.0f) && b5d && (r == 0 || r == 1)) return 1; return 0; }

struct C00482630 { char pad[0x164]; int f164; int f168; void FUN_00482630(int* o); };
void C00482630::FUN_00482630(int* o) { o[0] = f164; o[1] = f168; }

struct C00482a00 { char pad[0x724]; float f724; bool FUN_00482a00(); };
bool C00482a00::FUN_00482a00() { return f724 <= 0; }
struct C00483c30 { char pad[0x7a4]; float f7a4; float f7a8; bool FUN_00483c30(); };
bool C00483c30::FUN_00483c30() { return f7a4 > 0 && f7a8 < 0; }

extern "C" { extern float _d_009db394; }
struct T00487010 { char pad[0x798]; int* f798; int f79c; };
struct C00487010 { char pad[0x320]; T00487010* f320; char pad2[0x36c - 0x324]; int f36c; int* FUN_00487010(); };
int* C00487010::FUN_00487010() { int i = f36c; T00487010* v = f320; int n = (v->f79c - (int)v->f798) >> 2; if (i < 0 || i >= n) return 0; return &v->f798[i]; }
struct T00487040 { char pad[0x7b4]; float f7b4; };
struct C00487040 { char pad[0x2b8]; float f2b8; char pad2[0x320 - 0x2bc]; T00487040* f320; char pad3[0x378 - 0x324]; float f378; float FUN_00487040(); };
float C00487040::FUN_00487040() { return f2b8 > _d_009db394 ? f378 : f320->f7b4; }
