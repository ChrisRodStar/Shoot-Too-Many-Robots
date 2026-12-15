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

struct C0074d760 { float f0; float f4; float f8; float fc; C0074d760 *FUN_0074d760(float *src); };
C0074d760 *C0074d760::FUN_0074d760(float *src) { f0 = src[0]; f4 = src[1]; f8 = src[2]; fc = src[3]; return this; }

struct C0074d780 { float f00; float f04; float f08; float f0c; float f10; float f14; float f18; float f1c; float f20; float f24; float f28; float f2c; float f30; float f34; float f38; float f3c; void FUN_0074d780(float *src); };
void C0074d780::FUN_0074d780(float *src) { f00 = src[0]; f04 = src[1]; f08 = src[2]; f0c = src[3]; f10 = src[4]; f14 = src[5]; f18 = src[6]; f1c = src[7]; f20 = src[8]; f24 = src[9]; f28 = src[10]; f2c = src[11]; f30 = src[12]; f34 = src[13]; f38 = src[14]; f3c = src[15]; }

void FUN_00750060(unsigned short *dst, unsigned short *end, unsigned short *src) { while (dst != end) { *dst = *src; dst++; } }

struct E0074db10 { int type; char pad[8]; };
struct C0074db10 { char pad[0xc]; unsigned int count; E0074db10 *entries; int *table; int FUN_0074db10(int x); };
int C0074db10::FUN_0074db10(int x) { for (unsigned int i = 0; i < count; i++) if (entries[i].type == 6) return (x << 4) + table[i]; return 0; }

struct E0074db50 { int type; char pad[8]; };
struct C0074db50 { char pad[0xc]; unsigned int count; E0074db50 *entries; int *table; int FUN_0074db50(int x); };
int C0074db50::FUN_0074db50(int x) { for (unsigned int i = 0; i < count; i++) if (entries[i].type == 2) return (x << 4) + table[i]; return 0; }

struct Unassigned76Str { int v; void FUN_008214a0(); };
struct E0074d350 { char pad[0x40]; Unassigned76Str sub; char pad2[0x60 - 0x44]; };
void FUN_0074d350(E0074d350 *begin, E0074d350 *end) { for (E0074d350 *p = begin; p != end; p++) p->sub.FUN_008214a0(); }

struct S_0073e4f0 { unsigned char p[44]; int v; int get(); };
struct C007487c0 { char pad[8]; S_0073e4f0 **begin; S_0073e4f0 **end; bool FUN_007487c0(int x); };
bool C007487c0::FUN_007487c0(int x) { for (S_0073e4f0 **p = begin; p != end; p++) if ((*p)->get() == x) return true; return false; }

struct V00748210 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71(); virtual int v72(); virtual int v73(); virtual int v74(); virtual int v75(); virtual int v76(); virtual int v77(); virtual int v78(); virtual int v79(); virtual int v80(); virtual int v81(); virtual void v82(float f, int x, int y); };
struct C00748210 { char pad[0x18]; V00748210 *sub; void FUN_00748210(float f, int x); };
void C00748210::FUN_00748210(float f, int x) { sub->v82(f, x, 0); }

struct V00748230 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60(); virtual int v61(); virtual int v62(); virtual int v63(); virtual int v64(); virtual int v65(); virtual int v66(); virtual int v67(); virtual int v68(); virtual int v69(); virtual int v70(); virtual int v71(); virtual int v72(); virtual int v73(); virtual int v74(); virtual int v75(); virtual int v76(); virtual int v77(); virtual int v78(); virtual int v79(); virtual int v80(); virtual void v81(); virtual int v82(); virtual int v83(); virtual int v84(); virtual int v85(); virtual int v86(); virtual int v87(); virtual int v88(); virtual int v89(); virtual int v90(); virtual int v91(); virtual int v92(); virtual int v93(); virtual int v94(); virtual int v95(); virtual int v96(); virtual int v97(); virtual int v98(); virtual int v99(); virtual int v100(); virtual int v101(); virtual int v102(); virtual int v103(); virtual int v104(); virtual int v105(); virtual int v106(); virtual int v107(); virtual int v108(); virtual int v109(); virtual int v110(); virtual int v111(); virtual int v112(); virtual int v113(); virtual int v114(); virtual int v115(); virtual int v116(); virtual int v117(); virtual int v118(); virtual int v119(); virtual int v120(); virtual int v121(); virtual int v122(); virtual int v123(); virtual int v124(); virtual int v125(); virtual int v126(); virtual int v127(); virtual int v128(); virtual int v129(); virtual int v130(); virtual int v131(); virtual int v132(); virtual int v133(); virtual int v134(); virtual int v135(); virtual int v136(); virtual int v137(); virtual int v138(); virtual int v139(); virtual int v140(); virtual void v141(float f); };
struct C00748230 { char pad[0x18]; V00748230 *sub; void FUN_00748230(float f); };
void C00748230::FUN_00748230(float f) { sub->v141(f); sub->v81(); }

struct V00751ae0 { virtual int v0(); virtual int v1(); virtual void v2(unsigned short x); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual unsigned int v19(); virtual V00751ae0 **v20(); virtual void v21(unsigned short x); };
struct C00751ae0 { char pad[0x60]; V00751ae0 *obj; unsigned short f64; void FUN_00751ae0(unsigned short x); };
void C00751ae0::FUN_00751ae0(unsigned short x) { if (x == f64) return; f64 = x; if (obj) { unsigned int n = obj->v19(); V00751ae0 **arr = obj->v20(); for (unsigned int i = 0; i < n; i++) arr[i]->v2(x); obj->v21(x); } }
extern "C" { extern char v_0074b670[]; }
struct C0074b670 { void FUN_0074b670(); };
void C0074b670::FUN_0074b670() { *(void **)this = (void *)v_0074b670; }
