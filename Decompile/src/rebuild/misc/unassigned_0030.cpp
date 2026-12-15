/* Rebuilt unit: misc/unassigned_0030.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_005db2f0() { return 23; }

struct C005db330 { char pad[0x30]; int f30; bool FUN_005db330(); };
bool C005db330::FUN_005db330() { return f30 == 0; }
struct C005dd440 { char pad[0x1c]; int f1c; int FUN_005dd440(); };
int C005dd440::FUN_005dd440() { return (f1c & ~3) + 8; }
struct C005dd480 { int f0; int f4; C005dd480(); };
C005dd480::C005dd480() { f0 = 0; f4 = 0; }

struct C005db2e0 { bool FUN_005db2e0(int a, int b); };
bool C005db2e0::FUN_005db2e0(int a, int b) { return this == (C005db2e0*)b; }
