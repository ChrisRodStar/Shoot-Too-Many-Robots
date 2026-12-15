/* Rebuilt unit: misc/unassigned_0033.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct SDD_005f9420 { virtual ~SDD_005f9420(); };
SDD_005f9420::~SDD_005f9420() {}

struct C005f8970 { char pad[0xab4]; unsigned int flags; void FUN_005f8970(bool b); };
void C005f8970::FUN_005f8970(bool b) { if (b) flags |= 0x800; else flags &= ~0x800; }
struct C005f89a0 { char pad[0xab4]; unsigned int flags; void FUN_005f89a0(bool b); };
void C005f89a0::FUN_005f89a0(bool b) { if (b) flags |= 0x200000; else flags &= ~0x200000; }

