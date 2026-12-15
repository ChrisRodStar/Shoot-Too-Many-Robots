/* Rebuilt unit: misc/unassigned_0063.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_0078afa0 { virtual ~SDD_0078afa0(); };
SDD_0078afa0::~SDD_0078afa0() {}
struct SDD_0078afc0 { virtual ~SDD_0078afc0(); };
SDD_0078afc0::~SDD_0078afc0() {}

struct S_00784e80 { unsigned char p[404]; int v; int get(); };
int S_00784e80::get() { return v; }

struct S_0078e980 { unsigned char p[105]; unsigned char v; void set(unsigned char x); };
void S_0078e980::set(unsigned char x) { v = x; }

struct I_0078e930 { unsigned char p[28]; int v; };
struct G2_0078e930 { unsigned char p[28]; I_0078e930 *ptr; int get(); };
int G2_0078e930::get() { return ptr->v; }
extern "C" { extern void (*g_0078dc20_fp)(); }
void FUN_0078dc20() { g_0078dc20_fp(); }

extern "C" { extern int g_00791a30; }
int FUN_00791a30() { return g_00791a30; }
