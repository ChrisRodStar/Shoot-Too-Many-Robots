/* Rebuilt unit: platform/FreelistMemoryAllocator.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

/* TODO(header): create include/rebuild/platform/FreelistMemoryAllocator.h from RTTI, vtable and
 * this-offset evidence before adding member functions. Private layouts
 * are allowed only while the shared header does not exist (Q5 flag). */

struct C007bb750 { void FUN_007bb6f0(); void *vfunc_00(int flags); };
void *C007bb750::vfunc_00(int flags) { FUN_007bb6f0(); if (flags & 1) ::operator delete(this); return this; }
