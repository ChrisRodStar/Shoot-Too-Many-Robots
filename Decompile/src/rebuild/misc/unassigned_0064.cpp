/* Rebuilt unit: misc/unassigned_0064.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00792c30() { return 15; }
int FUN_00792c40() { return 10562724; }
int FUN_00792df0() { return 10562844; }
int FUN_007950b0() { return 10562988; }
int FUN_00795110() { return 10563116; }
int FUN_00795160() { return 10563244; }
int FUN_007951c0() { return 10563380; }
int FUN_00795270() { return 10563516; }
int FUN_00795320() { return 10563644; }
int FUN_007953e0() { return 10563788; }
int FUN_007954a0() { return 10; }
int FUN_007954b0() { return 10563908; }
int FUN_00795580() { return 10564036; }
int FUN_00795640() { return 10564156; }
int FUN_00795700() { return 10564268; }
int FUN_00795750() { return 10564396; }
int FUN_00795800() { return 10564516; }
int FUN_007958b0() { return 19; }
int FUN_007958c0() { return 10564668; }
int FUN_00795980() { return 10564804; }
int FUN_007959d0() { return 10564940; }
int FUN_00795a90() { return 10565076; }
int FUN_00795b50() { return 10565212; }
int FUN_00795c10() { return 10565388; }
int FUN_00795cd0() { return 10565564; }
int FUN_00795d80() { return 29; }
int FUN_00795d90() { return 10565692; }
int FUN_00795e40() { return 31; }
int FUN_00795e50() { return 10565820; }
int FUN_00795f00() { return 10565972; }
int FUN_00795fd0() { return 10566100; }
int FUN_00796090() { return 41; }
int FUN_007960a0() { return 10566228; }
int FUN_00796150() { return 42; }
int FUN_00796160() { return 10566356; }
int FUN_007961b0() { return 10566492; }
int FUN_00796200() { return 47; }
int FUN_00796210() { return 10566612; }
int FUN_007962e0() { return 10566740; }
int FUN_007963a0() { return 10566876; }
int FUN_00796460() { return 10567020; }
int FUN_007964b0() { return 54; }
int FUN_007964c0() { return 10567148; }
int FUN_00796580() { return 55; }
int FUN_00796590() { return 10567284; }
int FUN_00796650() { return 56; }
int FUN_00796660() { return 10567420; }
int FUN_00796720() { return 57; }
int FUN_00796730() { return 10567548; }
int FUN_007967f0() { return 62; }
int FUN_00796800() { return 10567676; }
int FUN_007968c0() { return 63; }
int FUN_007968d0() { return 10567804; }
int FUN_00796990() { return 64; }
int FUN_007969a0() { return 10567948; }

struct SDD_00792a60 { virtual ~SDD_00792a60(); };
SDD_00792a60::~SDD_00792a60() {}

void __stdcall FUN_00793090(int) {}

extern "C" { extern int g_00792250; }
int FUN_00792250() { return g_00792250; }

extern "C" { extern int g_00792260; }
void FUN_00792260(int v) { g_00792260 = v; }
extern "C" { extern void (__cdecl* g_00792270_fp)(int); }
void __stdcall FUN_00792270(int a, int b) { g_00792270_fp(a); }
extern "C" { extern void (*g_00792290_fp)(int); }
void __stdcall FUN_00792290(int a, int b) { if (a) g_00792290_fp(a); }
struct V00793070 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); };
struct C00793070 { char pad[0xf90]; V00793070 *ff90; int FUN_00793070(); };
int C00793070::FUN_00793070() { if (!ff90) return 0; return ff90->v28(); }

typedef void (__cdecl* FP00794e10)(int a, int b);
struct C00794e10 { FP00794e10 f0; int f4; void FUN_00794e10(int a); };
void C00794e10::FUN_00794e10(int a) { f0(f4, a); }
