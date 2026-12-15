/* Rebuilt unit: misc/unassigned_0043.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_00677b40() { return 26; }
int FUN_006789d0() { return 37; }
int FUN_00678d50() { return 38; }
int FUN_0067add0() { return 40; }

struct SDD_0067b710 { virtual ~SDD_0067b710(); };
SDD_0067b710::~SDD_0067b710() {}

struct C0067b730 { char pad[0x4]; int f4; bool f8; char pad9[3]; int f12; void FUN_0067b730(int a, bool b, int c); };
void C0067b730::FUN_0067b730(int a, bool b, int c) { f4 = a; f8 = b; f12 = c; }

struct C006a37b0 { void FUN_006a37b0(int a, int b); };
struct C0067bf70 { void FUN_0067bf70(int v); };
void C0067bf70::FUN_0067bf70(int v) { ((C006a37b0 *)this)->FUN_006a37b0(v, 3); }

struct Sub_0067c5f0 {
    virtual int vf00(); virtual int vf01(); virtual int vf02(); virtual int vf03();
    virtual int vf04(); virtual int vf05(); virtual int vf06(); virtual int vf07();
    virtual int vf08(); virtual int vf09(); virtual int vf10(); virtual int vf11();
    virtual int vf12(); virtual int vf13(); virtual int vf14(); virtual int vf15();
};
struct C0067c5f0 { char pad[0x10]; Sub_0067c5f0 sub; int FUN_0067c5f0(); };
int C0067c5f0::FUN_0067c5f0() { return sub.vf15(); }
