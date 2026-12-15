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
struct S_0072eb70 { unsigned char p[4]; int v; char pad2[0x18]; unsigned char f20; int get(); };
struct C0071eb00 { char pad[4]; S_0072eb70 **f4; S_0072eb70 **f8; int FUN_0071eb00(int v); };
int C0071eb00::FUN_0071eb00(int v) { int c = 0; for (S_0072eb70 **p = f4; p != f8; ++p) { S_0072eb70 *o = *p; if (o->get() == v && o->f20) ++c; } return c; }
struct A007209a0 { char pad[0x2c]; unsigned int f2c; };
struct B007209a0 { char pad[0x120]; unsigned char f120; };
struct D007209a0 { char pad[0x2c]; unsigned char f2c; };
struct C007209a0 { char pad[0xc8]; A007209a0 *fc8; B007209a0 *fcc; char pad2[8]; D007209a0 *fd8; bool FUN_007209a0(); void FUN_007209f0(bool v); };
void C007209a0::FUN_007209f0(bool v) { A007209a0 *a = fc8; if (a) { if (v) a->f2c |= 0x10; else a->f2c &= ~0x10; } B007209a0 *b = fcc; if (b) b->f120 = !v; D007209a0 *c = fd8; if (c) c->f2c = !v; }
struct V0071b4d0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual bool v13(int, int, int); };
int __stdcall FUN_0071b4d0(V0071b4d0 *o, int a, int b) { return o->v13(a, 0, 0) ? 0 : 0x14; }
struct V0071ec60 { virtual int *v0(); virtual int *v1(); virtual int *v2(); virtual int *v3(); virtual int *v4(); virtual int *v5(int *); };
struct C0071ec60 { char pad[4]; S_0072eb70 **f4; S_0072eb70 **f8; bool FUN_0071ec60(int a, int b); };
bool C0071ec60::FUN_0071ec60(int a, int b) { int bv = b; for (S_0072eb70 **p = f4; p != f8; ++p) { S_0072eb70 *o = *p; if (o->get() == bv && o->f20) { int *r = ((V0071ec60 *)o)->v5(&b); if (*r == a) return true; } } return false; }
struct V00717660 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71(); virtual int v72(); virtual int v73(); virtual int v74(); virtual void v75(float, int, int); };
struct C00717660 { char pad[0xc]; V00717660 *fc; char pad2[0x16c]; float f17c; unsigned short f180; unsigned short f182; void FUN_00717660(float v); void FUN_007176c0(unsigned short a, unsigned short b); };
void C00717660::FUN_00717660(float v) { V00717660 *o = fc; if (!o) return; if (v < 0.0f) return; if (v > 1.0f) return; unsigned short a = f180; f17c = v; unsigned short d = f182 - a; o->v75(v, a, d); }
void C00717660::FUN_007176c0(unsigned short a, unsigned short b) { if (!fc) return; if (b < a) return; f182 = b; f180 = a; fc->v75(f17c, a, b - a); }
extern "C" { extern int g_00af2848; extern int g_00af284c; extern int g_00af2850; extern int g_00af2854; extern int g_00af2858; }
struct S16007175e0 { int f0; int f4; int f8; int fc; };
struct S20007175e0 { int f0; int f4; int f8; int fc; int f10; };
struct V007175e0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual S20007175e0 *v51(S20007175e0 *, S16007175e0); };
struct C007175e0 { char pad[0xc]; V007175e0 *fc; S20007175e0 *FUN_007175e0(S20007175e0 *out, S16007175e0 val); };
S20007175e0 *C007175e0::FUN_007175e0(S20007175e0 *out, S16007175e0 val) { V007175e0 *o = fc; if (o) { o->v51(out, val); return out; } out->f0 = g_00af2848; out->f4 = g_00af284c; out->f8 = g_00af2850; out->fc = g_00af2854; out->f10 = g_00af2858; return out; }
