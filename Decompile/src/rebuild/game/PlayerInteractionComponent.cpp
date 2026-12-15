/* Rebuilt unit: game/PlayerInteractionComponent.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_004e0450 { unsigned char p[76]; unsigned char v; void set(); };
void S_004e0450::set() { v = 0; }
struct S_004e0460 { unsigned char p[76]; unsigned char v; void set(); };
void S_004e0460::set() { v = 1; }
struct S_00791120 { unsigned char p[4]; int v; void set(int x); };
void S_00791120::set(int x) { v = x; }

struct C004e0510 { void FUN_004e0370(); void *vfunc_00(int flags); };
void *C004e0510::vfunc_00(int flags) { FUN_004e0370(); if (flags & 1) ::operator delete(this); return this; }
