/* Rebuilt unit: render/FxLightControlComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_008feb40 { unsigned char p[37]; unsigned char v; void set(); };
void S_008feb40::set() { v = 1; }

struct C008a1800 { void FUN_008a1460(); void *vfunc_00(int flags); };
void *C008a1800::vfunc_00(int flags) { FUN_008a1460(); if (flags & 1) ::operator delete(this); return this; }
