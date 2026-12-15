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
extern "C" { extern int g_00af2848; extern int g_00af284c; extern int g_00af2850; extern int g_00af2854; extern int g_00af2858; }
struct S16007175e0 { int f0; int f4; int f8; int fc; };
struct S20007175e0 { int f0; int f4; int f8; int fc; int f10; };
struct V007175e0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual S20007175e0 *v51(S20007175e0 *, S16007175e0); };
struct C007175e0 { char pad[0xc]; V007175e0 *fc; S20007175e0 *FUN_007175e0(S20007175e0 *out, S16007175e0 val); };
S20007175e0 *C007175e0::FUN_007175e0(S20007175e0 *out, S16007175e0 val) { V007175e0 *o = fc; if (o) { o->v51(out, val); return out; } out->f0 = g_00af2848; out->f4 = g_00af284c; out->f8 = g_00af2850; out->fc = g_00af2854; out->f10 = g_00af2858; return out; }
extern "C" { extern char d_009ff70c; }
struct V00717220 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual void v38(void *, int, int, int); };
struct C00717220 { char pad[0xc]; V00717220 *fc; char pad2[0x10]; unsigned short f20; void FUN_00717220(); };
void C00717220::FUN_00717220() { if (fc) fc->v38(&d_009ff70c, f20, 0, 0); }
struct V0071b7d0 { virtual int v0(int); };
int __stdcall FUN_0071b7d0(V0071b7d0 *o, int b) { if (o) o->v0(1); return 0; }
extern "C" { extern int d_00af29fc[]; }
struct C007208e0 { char pad[0x10]; int f10; void FUN_007208e0(int v); };
void C007208e0::FUN_007208e0(int v) { --d_00af29fc[f10]; f10 = v; ++d_00af29fc[v]; }
struct V00720b60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct C00720b60 { char pad[0xbc]; V00720b60 *fbc; V00720b60 *fc0; V00720b60 *fc4; V00720b60 *fc8; V00720b60 *fcc; V00720b60 *fd0; V00720b60 *fd4; V00720b60 *fd8; V00720b60 *fdc; char pad2[4]; V00720b60 **fe4; V00720b60 **fe8; void FUN_00720b60(); };
void C00720b60::FUN_00720b60() { if (fbc) fbc->v4(); if (fc0) fc0->v4(); if (fc4) fc4->v4(); if (fc8) fc8->v4(); if (fcc) fcc->v4(); if (fd0) fd0->v4(); if (fd4) fd4->v4(); if (fd8) fd8->v4(); if (fdc) fdc->v4(); unsigned int n = (unsigned int)(fe8 - fe4); for (unsigned int i = 0; i < n; ++i) fe4[i]->v4(); }
void FUN_0071c470();
void FUN_0071c750();
void FUN_0071cb20();
void FUN_0071c740() { FUN_0071c470(); }
void FUN_0071cc10() { FUN_0071c750(); }
void FUN_0071cc20() { FUN_0071cb20(); }
void FUN_00820e60(void *p);
struct C0071a4f0 { void *f0; void FUN_0071a3c0(); void FUN_0071a4f0(); };
void C0071a4f0::FUN_0071a4f0() { FUN_0071a3c0(); if (f0) FUN_00820e60(f0); }
struct C0071d720 { void *f0; void FUN_00569720(); void FUN_0071d720(); };
void C0071d720::FUN_0071d720() { FUN_00569720(); if (f0) FUN_00820e60(f0); }
