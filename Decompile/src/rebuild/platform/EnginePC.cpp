/* Rebuilt unit: platform/EnginePC.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_005c8070 { unsigned char p[204]; int v; int get(); };
int S_005c8070::get() { return v; }
struct S_005c9820 { unsigned char p[212]; unsigned char v; unsigned char get(); };
unsigned char S_005c9820::get() { return v; }
struct S_005c9830 { unsigned char p[213]; unsigned char v; unsigned char get(); };
unsigned char S_005c9830::get() { return v; }

struct C005c9840 { void FUN_005c8f60(); void *vfunc_00(int flags); };
void *C005c9840::vfunc_00(int flags) { FUN_005c8f60(); if (flags & 1) ::operator delete(this); return this; }
