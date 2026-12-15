/* Rebuilt unit: game/ModelComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00754f00 { unsigned char p[248]; unsigned char v; unsigned char get(); };
unsigned char S_00754f00::get() { return v; }

struct C00754fb0 { void FUN_007543e0(); void *vfunc_00(int flags); };
void *C00754fb0::vfunc_00(int flags) { FUN_007543e0(); if (flags & 1) ::operator delete(this); return this; }
void FUN_00754570();
void FUN_00754fd0() { FUN_00754570(); }
