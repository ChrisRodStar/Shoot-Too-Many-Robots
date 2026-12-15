/* Rebuilt unit: misc/unassigned_0041.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_006663f0 { virtual ~SDD_006663f0(); };
SDD_006663f0::~SDD_006663f0() {}

int FUN_0065b3a0() { return 1652404175; }


struct C0065ae10 { char pad[0x13e]; unsigned char flags; void FUN_0065ae10(bool b); };
void C0065ae10::FUN_0065ae10(bool b) { if (b) flags |= 1; else flags &= ~1; }

struct C0065ae30 { char pad[0x13e]; unsigned char flags; void FUN_0065ae30(bool b); };
void C0065ae30::FUN_0065ae30(bool b) { if (b) flags |= 2; else flags &= ~2; }
