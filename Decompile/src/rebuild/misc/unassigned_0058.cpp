/* Rebuilt unit: misc/unassigned_0058.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00748190 { unsigned char p[24]; int v; int get(); };
int S_00748190::get() { return v; }
struct C0074bcc0 { char pad[0x40]; int v; int *FUN_0074bcc0(); };
int *C0074bcc0::FUN_0074bcc0() { return &v; }
struct C0074bcd0 { char pad[0x50]; int v; int *FUN_0074bcd0(); };
int *C0074bcd0::FUN_0074bcd0() { return &v; }
struct C007481e0 { char pad[0x30]; float v; void FUN_007481e0(float x); };
void C007481e0::FUN_007481e0(float x) { v = x; }
struct C007481f0 { char pad[0x38]; float v; void FUN_007481f0(float x); };
void C007481f0::FUN_007481f0(float x) { v = x; }
struct C00748200 { char pad[0x3c]; float v; void FUN_00748200(float x); };
void C00748200::FUN_00748200(float x) { v = x; }
struct C0074e3d0 { char pad[0x100]; float v; void FUN_0074e3d0(float x); };
void C0074e3d0::FUN_0074e3d0(float x) { v = x; }
struct C0074e3e0 { char pad[0x11b]; unsigned char v; void FUN_0074e3e0(unsigned char x); };
void C0074e3e0::FUN_0074e3e0(unsigned char x) { v = x; }
struct C0074e3f0 { char pad[0x11c]; unsigned char v; void FUN_0074e3f0(unsigned char x); };
void C0074e3f0::FUN_0074e3f0(unsigned char x) { v = x; }
struct C0074e400 { char pad[0x108]; float v; void FUN_0074e400(float x); };
void C0074e400::FUN_0074e400(float x) { v = x; }
struct C00750d70 { char pad[0x28]; int f28; int f2c; int FUN_00750d70(); };
int C00750d70::FUN_00750d70() { return (f2c - f28) >> 5; }
struct O0074bed0 { int v; };
struct C0074bed0 { char pad[0x60]; int v; void FUN_0074bed0(O0074bed0 *o); };
void C0074bed0::FUN_0074bed0(O0074bed0 *o) { o->v = v; }
struct C0074d760 { float f0; float f4; float f8; float fc; C0074d760 *FUN_0074d760(float *src); };
C0074d760 *C0074d760::FUN_0074d760(float *src) { f0 = src[0]; f4 = src[1]; f8 = src[2]; fc = src[3]; return this; }
struct C0074d780 { float f00; float f04; float f08; float f0c; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; void FUN_0074d780(float *src); };
void C0074d780::FUN_0074d780(float *src) { f00 = src[0]; f04 = src[1]; f08 = src[2]; f0c = src[3]; f10 = src[4]; f14 = src[5]; f18 = src[6]; f1c = src[7]; f20 = src[8]; f24 = src[9]; f28 = src[10]; f2c = src[11]; f30 = src[12]; f34 = src[13]; f38 = src[14]; f3c = src[15]; }
struct R00750860 { float x; float y; float z; };
struct D00750860 { float f[9]; R00750860 last; };
struct S00750860 { float f[12]; R00750860 last; float pad; };
void FUN_00750860(D00750860 *dst, S00750860 *src) { dst->f[0] = src->f[0]; dst->f[1] = src->f[4]; dst->f[2] = src->f[8]; dst->f[3] = src->f[1]; dst->f[4] = src->f[5]; dst->f[5] = src->f[9]; dst->f[6] = src->f[2]; dst->f[7] = src->f[6]; dst->f[8] = src->f[10]; R00750860 tmp = src->last; dst->last = tmp; }
void FUN_0074de40(float *dst, float *src) { float *s = src; float *d = dst; d[0] = s[0]; d[1] = s[4]; d[2] = s[8]; d[3] = s[12]; d[4] = s[1]; d[5] = s[5]; d[6] = s[9]; d[7] = s[13]; d[8] = s[2]; d[9] = s[6]; d[10] = s[10]; d[11] = s[14]; }
struct M00748130 { float f0; float f1; float f2; };
void FUN_00748130(M00748130 *dst, M00748130 *a, M00748130 *b) { dst->f0 = a->f0 * b->f0; dst->f1 = a->f1 * b->f1; dst->f2 = a->f2 * b->f2; }
void FUN_00750060(unsigned short *dst, unsigned short *end, unsigned short *src) { while (dst != end) { *dst = *src; dst++; } }
void __stdcall FUN_00750030(unsigned short *dst, unsigned int n, unsigned short *src) { unsigned short *d = dst; unsigned short *s = src; unsigned int i = n; while (i != 0) { if (d) *d = *s; d++; i--; } }
struct N00748fb0 { char pad[0x3c]; N00748fb0 *next; };
struct H00748fb0 { char pad[4]; N00748fb0 sentinel; };
struct C00748fb0 { char pad[0x1c]; H00748fb0 *head; int FUN_00748fb0(); };
int C00748fb0::FUN_00748fb0() { if (head == 0) return 0; N00748fb0 *sent = &head->sentinel; N00748fb0 *p = sent->next; int n = 0; while (p != sent) { n++; p = p->next; } return n; }
struct N00748fd0 { char pad[0x10]; N00748fd0 *next; };
struct H00748fd0 { char pad[4]; N00748fd0 sentinel; };
struct C00748fd0 { char pad[0x20]; H00748fd0 *head; int FUN_00748fd0(); };
int C00748fd0::FUN_00748fd0() { if (head == 0) return 0; N00748fd0 *sent = &head->sentinel; N00748fd0 *p = sent->next; int n = 0; while (p != sent) { n++; p = p->next; } return n; }
struct E00745760 { int a; int b; };
E00745760 *FUN_00745760(E00745760 *src, E00745760 *srcEnd, E00745760 *dst) { E00745760 *dstEnd = dst + (srcEnd - src); for (int i = 0; src + i != srcEnd; i++) dst[i] = src[i]; return dstEnd; }
struct E00745650 { int a; int b; };
E00745650 *FUN_00745650(E00745650 *src, E00745650 *srcEnd, E00745650 *dst) { int n = srcEnd - src; for (int i = n - 1; i >= 0; i--) dst[i] = src[i]; return dst + n; }
struct E0074db10 { int type; char pad[8]; };
struct C0074db10 { char pad[0xc]; unsigned int count; E0074db10 *entries; int *table; int FUN_0074db10(int x); };
int C0074db10::FUN_0074db10(int x) { for (unsigned int i = 0; i < count; i++) if (entries[i].type == 6) return (x << 4) + table[i]; return 0; }
struct E0074db50 { int type; char pad[8]; };
struct C0074db50 { char pad[0xc]; unsigned int count; E0074db50 *entries; int *table; int FUN_0074db50(int x); };
int C0074db50::FUN_0074db50(int x) { for (unsigned int i = 0; i < count; i++) if (entries[i].type == 2) return (x << 4) + table[i]; return 0; }
struct Unassigned76Str { int v; void FUN_008214a0(); };
struct E0074d350 { char pad[0x40]; Unassigned76Str sub; char pad2[0x60 - 0x44]; };
void FUN_0074d350(E0074d350 *begin, E0074d350 *end) { for (E0074d350 *p = begin; p != end; p++) p->sub.FUN_008214a0(); }
struct E0074a800 { char pad[0x24]; int type; char pad2[0x6c - 0x28]; };
struct G0074a800 { char pad[0x94]; E0074a800 *base; int count; };
extern "C" G0074a800 *_g_00b03410;
E0074a800 *FUN_0074a800() { G0074a800 *g = _g_00b03410; E0074a800 *base = g->base; for (int i = 0; i < g->count; i++) if (base[i].type == 5) return &base[i]; return base; }
struct A0074a690 { char pad[0x10]; int key; };
struct E0074a690 { char pad[0x28]; int key; char pad2[0x6c - 0x2c]; };
struct G0074a690 { char pad[0x94]; E0074a690 *base; int count; };
E0074a690 *FUN_0074a690(A0074a690 *a) { G0074a690 *g = (G0074a690 *)_g_00b03410; int key = a->key; E0074a690 *base = g->base; for (int i = 0; i < g->count; i++) if (base[i].key == key) return &base[i]; return base; }
struct E00750d80 { int f0; char pad[0x14 - 4]; unsigned int f14; char pad2[0x20 - 0x18]; };
struct C00750d80 { char pad[0x28]; int begin; int end; bool FUN_00750d80(int *out, unsigned int idx); };
bool C00750d80::FUN_00750d80(int *out, unsigned int idx) { if (idx >= (unsigned int)((end - begin) >> 5)) return false; int addr = begin + (idx << 5); E00750d80 *e = (E00750d80 *)addr; int v = e->f14 <= 0x10 ? addr : e->f0; *out = v; return true; }
struct S_0073e4f0 { unsigned char p[44]; int v; int get(); };
struct C007487c0 { char pad[8]; S_0073e4f0 **begin; S_0073e4f0 **end; bool FUN_007487c0(int x); };
bool C007487c0::FUN_007487c0(int x) { for (S_0073e4f0 **p = begin; p != end; p++) if ((*p)->get() == x) return true; return false; }
struct V0074bdf0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); };
struct Mid0074bdf0 { char pad[0xc0]; V0074bdf0 *obj; };
struct Arg0074bdf0 { char pad[4]; Mid0074bdf0 *mid; };
unsigned int FUN_0074bdf0(Arg0074bdf0 *a, unsigned int limit) { V0074bdf0 *o = a->mid->obj; if (o == 0) return limit; unsigned int r = (unsigned int)o->v3() + 1; return r > limit ? r : limit; }
struct E00745230 { int a; int b; int c; };
struct C00745230 { char pad[4]; E00745230 *end; void FUN_00745230(E00745230 *dst, E00745230 *src); };
void C00745230::FUN_00745230(E00745230 *dst, E00745230 *src) { E00745230 *p = src; while (p != end) { dst[p - src] = *p; p++; } end += (src - dst); }
struct C00750160 { char pad[4]; unsigned short *end; void FUN_00750160(unsigned short *dst, unsigned short *src); };
void C00750160::FUN_00750160(unsigned short *dst, unsigned short *src) { unsigned short *p = src; while (p != end) { dst[p - src] = *p; p++; } end += (dst - src); }
struct V00751a90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(float *p); };
struct C00751a90 { char pad[0x40]; float f40; float f44; float f48; char pad2[0x60 - 0x4c]; V00751a90 *obj; void FUN_00751a90(float *src); };
struct T00751a90 { float x; float y; float z; };
void C00751a90::FUN_00751a90(float *src) { f40 = src[0]; f44 = src[1]; f48 = src[2]; if (obj) { T00751a90 tmp; tmp.x = f40; tmp.y = f44; tmp.z = f48; obj->v6(&tmp.x); } }
struct C008397c0 { int v; C008397c0 *FUN_008397c0(void *p); void FUN_008397e0(); };
struct C0074ec90 { char pad[0x34]; int f34; int f38; char pad2[0x48 - 0x3c]; int f48; int f4c; char pad3[0xbc - 0x50]; int fbc; char pad4[0x121 - 0xc0]; unsigned char f121; unsigned char f122; void FUN_0074ec90(); };
void C0074ec90::FUN_0074ec90() { f122 = 0; unsigned char flag = f121; if (flag) { C008397c0 tmp; tmp.FUN_008397c0(&fbc); if (f121) { int a = f34; f34 = f48; f48 = a; int b = f38; f38 = f4c; f4c = b; f121 = 0; } tmp.FUN_008397e0(); } }
struct V007450b0 { virtual int *v0(); virtual int *v1(int *p); };
struct N007450b0 { char pad[0x28]; V007450b0 sub; };
struct O007450b0 { char pad[0xc8]; N007450b0 *a; N007450b0 *b; char pad2[8]; N007450b0 *c; };
int *FUN_007450b0(int *out, O007450b0 *o) { *out = 0; int tmp; if (o->a) *out |= *o->a->sub.v1(&tmp); if (o->b) *out |= *o->b->sub.v1(&tmp); if (o->c) *out |= *o->c->sub.v1(&tmp); return out; }
void FUN_0074dd00(float *dst, float *a, float *b) { float *x = a; float *y = b; float *d = dst; d[0] = x[0] * y[0] + x[1] * y[4] + x[2] * y[8]; d[1] = x[0] * y[1] + x[1] * y[5] + x[2] * y[9]; d[2] = x[0] * y[2] + x[1] * y[6] + x[2] * y[10]; d[3] = x[0] * y[3] + x[1] * y[7] + x[2] * y[11] + x[3]; d[4] = x[4] * y[0] + x[5] * y[4] + x[6] * y[8]; d[5] = x[4] * y[1] + x[5] * y[5] + x[6] * y[9]; d[6] = x[4] * y[2] + x[5] * y[6] + x[6] * y[10]; d[7] = x[4] * y[3] + x[5] * y[7] + x[6] * y[11] + x[7]; d[8] = x[8] * y[0] + x[9] * y[4] + x[10] * y[8]; d[9] = x[8] * y[1] + x[9] * y[5] + x[10] * y[9]; d[10] = x[8] * y[2] + x[9] * y[6] + x[10] * y[10]; d[11] = x[8] * y[3] + x[9] * y[7] + x[10] * y[11] + x[11]; }
struct C00747ed0 { float f0; float f4; float f8; float FUN_00747ed0(); };
float C00747ed0::FUN_00747ed0() { float s = f0 * f0 + f4 * f4; return f8 * s + s; }
class Unassigned76Str2 {
public:
    union { char *ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    Unassigned76Str2();
};
struct C0074b6d0 : Unassigned76Str2 { int f18; int f1c; int f20; int f24; C0074b6d0(); };
C0074b6d0::C0074b6d0() : f18(-1), f1c(0), f20(0), f24(0) {}
struct V00748210 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71(); virtual int v72(); virtual int v73(); virtual int v74(); virtual int v75(); virtual int v76(); virtual int v77(); virtual int v78(); virtual int v79(); virtual int v80(); virtual int v81(); virtual void v82(float f, int x, int y); };
struct C00748210 { char pad[0x18]; V00748210 *sub; void FUN_00748210(float f, int x); };
void C00748210::FUN_00748210(float f, int x) { sub->v82(f, x, 0); }
struct V00748230 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71(); virtual int v72(); virtual int v73(); virtual int v74(); virtual int v75(); virtual int v76(); virtual int v77(); virtual int v78(); virtual int v79(); virtual int v80(); virtual void v81(); virtual int v82(); virtual int v83(); virtual int v84(); virtual int v85(); virtual int v86(); virtual int v87(); virtual int v88(); virtual int v89(); virtual int v90(); virtual int v91(); virtual int v92(); virtual int v93(); virtual int v94(); virtual int v95(); virtual int v96(); virtual int v97(); virtual int v98(); virtual int v99(); virtual int v100(); virtual int v101(); virtual int v102(); virtual int v103(); virtual int v104(); virtual int v105(); virtual int v106(); virtual int v107(); virtual int v108(); virtual int v109(); virtual int v110(); virtual int v111(); virtual int v112(); virtual int v113(); virtual int v114(); virtual int v115(); virtual int v116(); virtual int v117(); virtual int v118(); virtual int v119(); virtual int v120(); virtual int v121(); virtual int v122(); virtual int v123(); virtual int v124(); virtual int v125(); virtual int v126(); virtual int v127(); virtual int v128(); virtual int v129(); virtual int v130(); virtual int v131(); virtual int v132(); virtual int v133(); virtual int v134(); virtual int v135(); virtual int v136(); virtual int v137(); virtual int v138(); virtual int v139(); virtual int v140(); virtual void v141(float f); };
struct C00748230 { char pad[0x18]; V00748230 *sub; void FUN_00748230(float f); };
void C00748230::FUN_00748230(float f) { sub->v141(f); sub->v81(); }
struct V00751ae0 { virtual int v0(); virtual int v1(); virtual void v2(unsigned short x); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual unsigned int v19(); virtual V00751ae0 **v20(); virtual void v21(unsigned short x); };
struct C00751ae0 { char pad[0x60]; V00751ae0 *obj; unsigned short f64; void FUN_00751ae0(unsigned short x); };
void C00751ae0::FUN_00751ae0(unsigned short x) { if (x == f64) return; f64 = x; if (obj) { unsigned int n = obj->v19(); V00751ae0 **arr = obj->v20(); for (unsigned int i = 0; i < n; i++) arr[i]->v2(x); obj->v21(x); } }
struct V00751b50 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual unsigned int v19(); virtual V00751b50 **v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual void v39(float *p); };
struct C00751b50 { char pad[0x4c]; float f4c; float f50; float f54; char pad2[0x60-0x58]; V00751b50 *obj; void FUN_00751b50(float *src); };
void C00751b50::FUN_00751b50(float *src) { C00751b50 *self = this; self->f4c = src[0]; self->f50 = src[1]; self->f54 = src[2]; if (self->obj != 0) { if (self->obj->v19() > 0) { V00751b50 *e = self->obj->v20()[0]; if (e->v23() == 2) { float tmp[3]; tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2]; e->v39(tmp); } } } }
