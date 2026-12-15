/* Rebuilt unit: physics/PhysXScene.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00748290 { unsigned char p[76]; unsigned char v; void set(unsigned char x); };
void S_00748290::set(unsigned char x) { v = x; }

struct F_007481a0 { unsigned char p[48]; float v; float get(); };
float F_007481a0::get() { return v; }
struct F_007481b0 { unsigned char p[52]; float v; float get(); };
float F_007481b0::get() { return v; }
struct F_007481c0 { unsigned char p[56]; float v; float get(); };
float F_007481c0::get() { return v; }
struct F_007481d0 { unsigned char p[60]; float v; float get(); };
float F_007481d0::get() { return v; }

struct C0074a160 { void FUN_00748ff0(); void *vfunc_00(int flags); };
void *C0074a160::vfunc_00(int flags) { FUN_00748ff0(); if (flags & 1) ::operator delete(this); return this; }
