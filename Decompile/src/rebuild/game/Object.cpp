/* Rebuilt unit: game/Object.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

/* TODO(header): create include/rebuild/game/Object.h from RTTI, vtable and
 * this-offset evidence before adding member functions. Private layouts
 * are allowed only while the shared header does not exist (Q5 flag). */

struct C00722530 { void FUN_00721aa0(); void *vfunc_00(int flags); };
void *C00722530::vfunc_00(int flags) { FUN_00721aa0(); if (flags & 1) ::operator delete(this); return this; }
