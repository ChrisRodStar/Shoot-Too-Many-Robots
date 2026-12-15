/* Rebuilt unit: misc/unassigned_0094.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00903960() { return 7; }
void __stdcall FUN_009047a0(int) {}
bool FUN_009047c0() { return false; }
void __stdcall FUN_00904800(int) {}
int FUN_00904830() { return 11551620; }
int FUN_00904840() { return 0; }

struct SDD_00903400 { virtual ~SDD_00903400(); };
SDD_00903400::~SDD_00903400() {}
struct SDD_009048f0 { virtual ~SDD_009048f0(); };
SDD_009048f0::~SDD_009048f0() {}

struct S_00904750 { int v; S_00904750(); };
S_00904750::S_00904750() : v(10790300) {}

struct S_00903170 { unsigned char p[44]; unsigned char v; void set(unsigned char x); };
void S_00903170::set(unsigned char x) { v = x; }
extern "C" { extern void (*g_00904910_fp)(); }
void FUN_00904910() { g_00904910_fp(); }
extern "C" { extern void (*g_00904916_fp)(); }
void FUN_00904916() { g_00904916_fp(); }
extern "C" { extern void (*g_0090491c_fp)(); }
void FUN_0090491c() { g_0090491c_fp(); }
extern "C" { extern void (*g_009049a6_fp)(); }
void FUN_009049a6() { g_009049a6_fp(); }
extern "C" { extern void (*g_009049ac_fp)(); }
void FUN_009049ac() { g_009049ac_fp(); }
extern "C" { extern void (*g_009049b2_fp)(); }
void FUN_009049b2() { g_009049b2_fp(); }
extern "C" { extern void (*g_009049b8_fp)(); }
void FUN_009049b8() { g_009049b8_fp(); }
extern "C" { extern void (*g_009049be_fp)(); }
void FUN_009049be() { g_009049be_fp(); }
extern "C" { extern void (*g_009049c4_fp)(); }
void FUN_009049c4() { g_009049c4_fp(); }
extern "C" { extern void (*g_009049ca_fp)(); }
void FUN_009049ca() { g_009049ca_fp(); }
void FUN_009092d0();
void FUN_009078b0() { FUN_009092d0(); }
extern "C" { extern char v_008ffe70[]; }
struct C008ffe70 { void FUN_008fee30(void *p); void *FUN_008ffe70(void *p); };
void *C008ffe70::FUN_008ffe70(void *p) { FUN_008fee30(p); *(void **)this = (void *)v_008ffe70; return this; }
extern "C" { extern char v_00904760[]; }
struct C00904760 { void FUN_00904760(); };
void C00904760::FUN_00904760() { *(void **)this = (void *)v_00904760; }
int *FUN_00903c80x(int);
int *FUN_009041d0() { return FUN_00903c80x(0); }
int FUN_00909340(int a,int b) { return (a + b - 1) / b; }
struct S00906a40x { char p0[0x14]; int f14; char p1[0x54]; int f6c; };
void FUN_00906a40(S00906a40x **p) { (*p)->f6c = 0; (*p)->f14 = 0; }
struct S00908600x { char p0[0x190]; void **f190; };
void FUN_00908600(S00908600x *a) { *a->f190 = (void *)0x908500; }
struct C009046c0x { int *FUN_00903c10x(int); int FUN_009046c0(int); };
int C009046c0x::FUN_009046c0(int a) { return FUN_00903c10x(a) != 0; }
struct S00909b30x { char p0[0x80]; int f80; void FUN_00909ae0x(); };
void FUN_00909b30(S00909b30x *a) { a->f80 = 0; a->FUN_00909ae0x(); }
int FUN_00821090x(int);
struct C00900330x { int f0; void FUN_008ff4c0x(); int FUN_00900330(); };
int C00900330x::FUN_00900330() { FUN_008ff4c0x(); return FUN_00821090x(f0); }
void *FUN_0083de2cx(void *,int,int);
void *FUN_009093e0(void *d,int n) { return FUN_0083de2cx(d,0,n); }
struct S00903bb0x { S00903bb0x *f0; void FUN_0078e200x(); };
struct C00903bb0x { char p0[4]; S00903bb0x *f4; void FUN_00903bb0(); };
void C00903bb0x::FUN_00903bb0() { S00903bb0x *n; for (n=f4; n; n=n->f0) n->FUN_0078e200x(); }
struct C009039e0x { char p0[4]; S00903bb0x *f4; int FUN_009039e0(); };
int C009039e0x::FUN_009039e0() { int c=0; S00903bb0x *n; for (n=f4; n; n=n->f0) c++; return c; }
int FUN_00909350(int a,int b) { int t=a+b-1; return t-t%b; }
struct S00904190x { S00904190x *f0; char p0[8]; int fC; };
struct C00904190x { char p0[4]; S00904190x *f4; S00904190x *FUN_00904190(int); };
S00904190x *C00904190x::FUN_00904190(int t) { S00904190x *n; for (n=f4; n; n=n->f0) if (n->fC==t) return n; return 0; }
struct T009068d0x;
struct S009068d0x { T009068d0x *f0; };
typedef void (__cdecl *F009068d0x)(S009068d0x *);
struct T009068d0x { char p0[8]; F009068d0x f8; };
void FUN_009092d0x(int);
__declspec(noreturn) int FUN_0083de32x(int);
void FUN_009068d0(S009068d0x *p) { ((F009068d0x)p->f0->f8)(p); FUN_009092d0x((int)p); FUN_0083de32x(1); }
struct O00909300x;
typedef O00909300x *(__cdecl *F00909300x)(O00909300x *,int,int);
struct O00909300x { char p0[4]; F00909300x *f4; char p1[0x78]; unsigned char b80; char p2[0x90]; unsigned char b111; };
void FUN_00909300(O00909300x *a) { a->f4[0](a,0,0x82)->b80 = 0; }
void FUN_00909320(O00909300x *a) { a->f4[0](a,0,0x112)->b111 = 0; }
extern "C" { extern int (*g_00903300_fp)(int,int,void *,void *,int,int); }
struct C00903300x { char p0[0x74]; int f74; int FUN_00903300(); };
int C00903300x::FUN_00903300() { f74 = g_00903300_fp(0,0,(void *)0x9031b0,this,0,0); return f74; }
struct N00903b90x;
struct T00903b90x { void FUN_0078e170x(N00903b90x *); };
struct N00903b90x { char p0[0x18]; T00903b90x *f18; };
struct S00903b90x { N00903b90x *f0; char p0[8]; unsigned char bC; };
void __stdcall FUN_00903b90(S00903b90x *a) { if (a->bC==0) return; if (a->f0==0) return; a->f0->f18->FUN_0078e170x(a->f0); }
extern "C" { extern int (__thiscall *g_00903180_fp)(void *,int,int); }
int FUN_00903180(int p1,int p2,int p3,void *b) { int r=p2*p3; g_00903180_fp((char *)b+0x54,p1,r); return r; }
struct S00903a50x { S00903a50x *f0; void FUN_0078e520x(float); };
struct C00903a50x { char p0[4]; S00903a50x *f4; void FUN_00903a50(float); };
void C00903a50x::FUN_00903a50(float x) { S00903a50x *n; for (n=f4; n; n=n->f0) n->FUN_0078e520x(x); }
struct S00903a80x { S00903a80x *f0; void FUN_0078df80x(int); void FUN_0078dfc0x(int); };
struct C00903a80x { char p0[4]; S00903a80x *f4; void FUN_00903a80(int); void FUN_00903ab0(int); };
void C00903a80x::FUN_00903a80(int x) { S00903a80x *n; for (n=f4; n; n=n->f0) n->FUN_0078df80x(x); }
void C00903a80x::FUN_00903ab0(int x) { S00903a80x *n; for (n=f4; n; n=n->f0) n->FUN_0078dfc0x(x); }
struct S00909a70x;
struct U00909a70x { char p0[0xc]; int iC; };
typedef void (__cdecl *F00909a70x)(S00909a70x *);
struct T00909a70x { char p0[8]; F00909a70x f8; };
struct S00909a70x { char p0[0x4a]; unsigned char b4a; char p1[0x135]; U00909a70x *f180; char p2[0x24]; T00909a70x *f1a8; };
void FUN_00909a70(S00909a70x *a) { U00909a70x *u; u=a->f180; if (a->b4a) ((F00909a70x)a->f1a8->f8)(a); u->iC++; }
struct S00903c50x;
typedef void (__thiscall *F00903c50x)(S00903c50x *,int);
struct S00903c50x { F00903c50x *v; };
int FUN_00792250x(int);
void FUN_007921f0x(S00903c50x *,int);
void FUN_00903c50(S00903c50x *a) { if (a) { a->v[30](a,0); FUN_007921f0x(a,FUN_00792250x(0)); } }
struct K009044c0x { char p0[0x58]; int f58; };
struct S009044c0x { S009044c0x *f0; char p0[8]; K009044c0x *fC; };
struct C009044c0x { char p0[4]; S009044c0x *f4; int FUN_009044c0(K009044c0x *); };
int FUN_009036c0x(C009044c0x *,K009044c0x *);
int C009044c0x::FUN_009044c0(K009044c0x *k) { S009044c0x *n; for (n=f4; n; n=n->f0) if (n->fC==k) return n->fC->f58; FUN_009036c0x(this,k); return 0; }
struct N00903970x { N00903970x *f0; N00903970x *f4; };
void FUN_0078e5a0y(N00903970x *);
struct C00903970x { char p0[4]; N00903970x *f4; void FUN_00903970(N00903970x *); };
void C00903970x::FUN_00903970(N00903970x *a) { if (a->f4) a->f4->f0=a->f0; if (a->f0) a->f0->f4=a->f4; if (a==f4) f4=a->f0; FUN_0078e5a0y(a); }
struct S00904240x { S00904240x *f0; char p0[8]; int fC; int FUN_0078e290x(); };
struct C00904240x { char p0[4]; S00904240x *f4; int FUN_00904240(int); };
int FUN_009036c0y(C00904240x *,int);
int C00904240x::FUN_00904240(int k) { S00904240x *n; for (n=f4; n; n=n->f0) if (n->fC==k) return n->FUN_0078e290x(); FUN_009036c0y(this,k); return 0x9ce2eb; }
struct S00904570x { S00904570x *f0; char p0[8]; int fC; };
struct C00904570x { char p0[4]; S00904570x *f4; int FUN_00904570(int,int); int FUN_009040e0x(S00904570x *,int); };
int FUN_009036c0z(C00904570x *,int);
int C00904570x::FUN_00904570(int k,int x) { S00904570x *n; for (n=f4; n; n=n->f0) if (n->fC==k) return FUN_009040e0x(n,x); FUN_009036c0z(this,k); return 0x9ce2eb; }
void FUN_00906fd0x(int,int,int,int,int);
void FUN_009071a0(int a,int b,int c) { FUN_00906fd0x(a,0,0xa4bb48,b,c); FUN_00906fd0x(a,1,0xa4ba48,b,c); }
int FUN_00821090y(int);
struct C008ffa70x { int f0; char p0[8]; int fC; int f10; int f14; void FUN_008ffa70(); };
void C008ffa70x::FUN_008ffa70() { if (fC) FUN_00821090y(fC); fC=0; f10=0; f14=0; FUN_00821090y(f0); }
struct S00907c80x;
struct U00907c80x { char p0[8]; int f8; };
typedef void (__cdecl *F00907c80x)(S00907c80x *);
struct P00907c80x { F00907c80x f0; char p0[0x10]; int f14; };
struct S00907c80x { P00907c80x *f0; char p0[0x148-4]; U00907c80x *f148; void FUN_009131f0x(); };
void FUN_00907c80(S00907c80x *o,int c) { U00907c80x *u; u=o->f148; if (c!=2) { o->f0->f14=4; ((F00907c80x)o->f0->f0)(o); } u->f8=0; o->FUN_009131f0x(); }
struct Q00906950x;
struct S00906950x { Q00906950x *f0; };
typedef void (__cdecl *F00906950x)(S00906950x *);
struct Q00906950x { char p0[8]; F00906950x f8; char p1[0x5c]; int f68; int f6c; };
void FUN_00906950(S00906950x *p,int n) { Q00906950x *q; q=p->f0; if (n<0) { if (q->f6c==0 || q->f68>=3) ((F00906950x)q->f8)(p); q->f6c++; } else if (q->f68>=n) ((F00906950x)q->f8)(p); }
struct S00909290x;
typedef void (__cdecl *F00909290x)(S00909290x *,int);
struct T00909290x { char p0[0x24]; F00909290x f24; };
struct S00909290x { char p0[4]; T00909290x *f4; char p1[8]; unsigned char b10; char p2[3]; int f14; char p3[0xf4]; int f10c; };
void FUN_00909290(S00909290x *p) { if (p->f4) { ((F00909290x)p->f4->f24)(p,1); if (p->b10) { p->f14=200; p->f10c=0; } else p->f14=100; } }
struct S00909120x { char p0[4]; int f4; };
void FUN_00909010x(S00909120x *,int);
void FUN_0090f0c0x(S00909120x *,int,int);
void FUN_005eb5a0x(S00909120x *);
void FUN_00909120(S00909120x *p) { int i; for (i=1; i>=0; i--) FUN_00909010x(p,i); FUN_0090f0c0x(p,p->f4,0x54); p->f4=0; FUN_005eb5a0x(p); }
struct N009046e0x { N009046e0x *f0; };
struct C009046e0x { void *v; N009046e0x *f4; C009046e0x *FUN_009046e0(int); };
void FUN_0078e5a0z(N009046e0x *);
int FUN_00821090w(int);
C009046e0x *C009046e0x::FUN_009046e0(int flags) { N009046e0x *n; v=(void *)0xa4a520; n=f4; while (n) { N009046e0x *next; next=n->f0; FUN_0078e5a0z(n); n=next; } v=(void *)0xa4a488; if (flags&1) FUN_00821090w((int)this); return this; }
struct S009085c0x;
typedef void (__cdecl *F009085c0x)(S009085c0x *);
struct T009085c0x { void *v; char p0[0xc]; unsigned char b10; unsigned char b11; char p1[2]; unsigned char b14; };
struct Q009085c0x { char p0[0x10]; F009085c0x f10; };
struct R009085c0x { F009085c0x f0; };
struct S009085c0x { Q009085c0x *f0; char p0[0x88]; int f8c; char p1[0x100]; T009085c0x *f190; R009085c0x *f194; };
void FUN_009085c0(S009085c0x *p) { T009085c0x *t; t=p->f190; t->v=(void *)0x908500; t->b10=0; t->b11=0; t->b14=1; ((F009085c0x)p->f0->f10)(p); ((F009085c0x)p->f194->f0)(p); p->f8c=0; }
struct S00906820y { char p0[12]; unsigned char bC; unsigned char bD; char p1[6]; int f14; char p2[0x88]; int fA0; };
struct S00906820x { char p0[0x7c]; int f7C; char p1[0x44]; int fC4; char p2[0xb4]; int f17C; char p3[0x14]; S00906820y *f194; };
void FUN_00906820(S00906820x *a) { S00906820y *t; t=a->f194; a->fC4=0; a->f7C=0; a->f17C=0; t->bC=0; t->bD=0; t->f14=0; t->fA0=0; }
int FUN_0083e29ex(int,int,int);
int FUN_009093c0(int a,int b,int c) { return FUN_0083e29ex(b,a,c<<7); }
int FUN_009071e0y(int);
int FUN_009071a0y(int,int,int);
int FUN_00907220(int a,int b,int c) { return FUN_009071a0y(a,FUN_009071e0y(b),c); }
extern "C" { extern void (__cdecl *g_008ff820_fp)(); }
struct C008ff820x { int f0; char p0[8]; unsigned int fC; unsigned int f10; int *FUN_008ff820(int *); };
int *C008ff820x::FUN_008ff820(int *o) { unsigned int c; c=fC; o[0]=0; if (c>f10) g_008ff820_fp(); o[0]=f0; o[1]=(int)c; return o; }
extern "C" { extern void (__cdecl *g_008ff850_fp)(); }
struct C008ff850x { int f0; char p0[8]; unsigned int fC; unsigned int f10; int *FUN_008ff850(int *); };
int *C008ff850x::FUN_008ff850(int *o) { unsigned int c; c=f10; o[0]=0; if (fC>c) g_008ff850_fp(); o[0]=f0; o[1]=(int)c; return o; }
struct S009039b0x { S009039b0x *f0; };
void FUN_0078e5a0x(S009039b0x *);
struct C009039b0x { char p0[4]; S009039b0x *f4; void FUN_009039b0(); };
void C009039b0x::FUN_009039b0() { S009039b0x *n; n=f4; while (n) { S009039b0x *next; next=n->f0; FUN_0078e5a0x(n); n=next; } f4=0; }
struct A00908620x { void *f0; void *f4; void *f8; void *fC; unsigned char b10; unsigned char b11; char p0[2]; unsigned char b14; };
struct S00908620x;
typedef A00908620x *(__cdecl *F00908620x)(S00908620x *,int,int);
struct T00908620x { F00908620x f0; };
struct S00908620x { char p0[4]; T00908620x *f4; char p1[0x190-8]; A00908620x *f190; };
void FUN_00908620(S00908620x *p) { A00908620x *r; r = p->f4->f0(p,0,0x18); p->f190 = r; r->f0 = (void *)0x908500; r->f4 = (void *)0x9085c0; r->f8 = (void *)0x9084c0; r->fC = (void *)0x908600; r->b10 = 0; r->b11 = 0; r->b14 = 1; }
struct C00903d90x { char p0[4]; N00903970x *f4; bool FUN_00903d90(int); N00903970x *FUN_00903bd0x(int); };
bool C00903d90x::FUN_00903d90(int k) { N00903970x *n; n=FUN_00903bd0x(k); if (!n) return 0; if (n->f4) n->f4->f0=n->f0; if (n->f0) n->f0->f4=n->f4; if (n==f4) f4=n->f0; FUN_0078e5a0y(n); return 1; }
struct S00906a60x { void *f0; void *f4; void *f8; void *fC; void *f10; int f14; char p0[0x68-0x18]; int f68; int f6c; void *f70; int f74; int f78; int f7c; int f80; };
void FUN_00906a60(S00906a60x *a) { a->f0=(void *)0x9068d0; a->f4=(void *)0x906950; a->f8=(void *)0x9068f0; a->fC=(void *)0x906990; a->f10=(void *)0x906a40; a->f68=0; a->f6c=0; a->f14=0; a->f70=(void *)0xa4b850; a->f74=0x7b; a->f78=0; a->f7c=0; a->f80=0; }
struct S009041e0x { S009041e0x *f0; S009041e0x *f4; char p0[4]; int fC; };
void FUN_0078e5a0z(S009041e0x *);
struct C009041e0x { char p0[4]; S009041e0x *f4; bool FUN_009041e0(int); };
bool C009041e0x::FUN_009041e0(int k) { S009041e0x *n; if (!k) return 0; for (n=f4; n; n=n->f0) if (n->fC==k) { if (n->f4) n->f4->f0=n->f0; if (n->f0) n->f0->f4=n->f4; if (n==f4) f4=n->f0; FUN_0078e5a0z(n); return 1; } return 0; }
struct T00904070x { char p0[0x58]; int f58; };
struct N00904070x { char p0[0xc]; T00904070x *fC; };
struct R00904070x;
struct L00904070x { int f0; int f4; int f8; int fC; int f10; int f14; int f18; int f1c; int f20; int f24; L00904070x(); };
typedef void (__thiscall *F00904070x)(R00904070x *,L00904070x *); R00904070x *FUN_00791a30x();
struct R00904070x { F00904070x *v; };
struct C00904070x { N00904070x *FUN_00903c10x(int); int FUN_00904070(int); };
int C00904070x::FUN_00904070(int k) { N00904070x *n; n=FUN_00903c10x(k); if (n) return n->fC->f58; L00904070x l; l.f0=3; l.f4=8; l.f8=(int)this; l.f1c=k; R00904070x *r; r=FUN_00791a30x(); r->v[1](r,&l); return 0; }
struct L00903490x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903490x { virtual void v0(); virtual void v1(void *); };
void FUN_00903490(int a,int b) { L00903490x l; l.FUN_00791270x(); l.f0=2; l.f4=1; l.f8=a; l.f14=b; l.f18=2; ((V00903490x *)FUN_00791a30x())->v1(&l); }
struct L009034e0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V009034e0x { virtual void v0(); virtual void v1(void *); };
void FUN_009034e0(int a,int b,int c) { L009034e0x l; l.FUN_00791270x(); l.f0=5; l.f4=8; l.f8=a; l.f1c=b; l.f20=c; ((V009034e0x *)FUN_00791a30x())->v1(&l); }
struct L00903630x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903630x { virtual void v0(); virtual void v1(void *); };
void FUN_00903630(int a,int b,int c) { L00903630x l; l.FUN_00791270x(); l.f0=3; l.f4=9; l.f8=a; l.f14=b; l.f18=c; ((V00903630x *)FUN_00791a30x())->v1(&l); }
struct L009036c0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V009036c0x { virtual void v0(); virtual void v1(void *); };
void FUN_009036c0(int a,int b) { L009036c0x l; l.FUN_00791270x(); l.f0=3; l.f4=8; l.f8=a; l.f1c=0xa4a50c; l.f24=b; ((V009036c0x *)FUN_00791a30x())->v1(&l); }
struct L00903800x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903800x { virtual void v0(); virtual void v1(void *); };
void FUN_00903800(int a,int b,int c) { L00903800x l; l.FUN_00791270x(); l.f0=5; l.f4=10; l.f8=a; l.f1c=b; l.f20=c; ((V00903800x *)FUN_00791a30x())->v1(&l); }
struct L00903530x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903530x { virtual void v0(); virtual void v1(void *); };
void FUN_00903530(int a,int b,int c) { L00903530x l; l.FUN_00791270x(); l.f0=5; l.f4=8; l.f8=a; l.f1c=b; l.f20=0xa4a504; l.f14=c; ((V00903530x *)FUN_00791a30x())->v1(&l); }
struct L00903580x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903580x { virtual void v0(); virtual void v1(void *); };
void FUN_00903580(int a,int b,int c) { L00903580x l; l.FUN_00791270x(); l.f0=5; l.f4=8; l.f8=a; l.f1c=0xa4a50c; l.f20=c; l.f24=b; ((V00903580x *)FUN_00791a30x())->v1(&l); }
struct L00903710x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903710x { virtual void v0(); virtual void v1(void *); };
void FUN_00903710(int a,int b,int c,int d) { L00903710x l; l.FUN_00791270x(); l.f8=a; l.f0=3; l.f4=11; l.f1c=b; l.f14=c; l.f18=d; ((V00903710x *)FUN_00791a30x())->v1(&l); }
struct L00903760x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903760x { virtual void v0(); virtual void v1(void *); };
void FUN_00903760(int a,int b,int c,int d) { L00903760x l; l.FUN_00791270x(); l.f8=a; l.f0=4; l.f4=10; l.f24=b; l.f1c=c; l.f20=d; ((V00903760x *)FUN_00791a30x())->v1(&l); }
struct L009037b0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V009037b0x { virtual void v0(); virtual void v1(void *); };
void FUN_009037b0(int a,int b,int c,int d) { L009037b0x l; l.FUN_00791270x(); l.f8=a; l.f0=4; l.f4=10; l.f24=b; l.f1c=c; l.f14=d; ((V009037b0x *)FUN_00791a30x())->v1(&l); }
struct L00903850x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V00903850x { virtual void v0(); virtual void v1(void *); };
void FUN_00903850(int a,int b,int c) { L00903850x l; l.FUN_00791270x(); l.f0=5; l.f4=10; l.f8=a; l.f1c=b; l.f20=0xa4a504; l.f14=c; ((V00903850x *)FUN_00791a30x())->v1(&l); }
struct L009035d0x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; void FUN_00791270x(); };
struct V009035d0x { virtual void v0(); virtual void v1(void *); };
void FUN_009035d0(int a,int b,int c) { L009035d0x l; l.FUN_00791270x(); l.f0=5; l.f4=8; l.f8=a; l.f1c=0xa4a50c; l.f20=0xa4a504; l.f14=c; l.f24=b; ((V009035d0x *)FUN_00791a30x())->v1(&l); }
