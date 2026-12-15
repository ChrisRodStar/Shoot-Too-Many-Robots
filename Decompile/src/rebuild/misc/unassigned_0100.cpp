/* Rebuilt unit: misc/unassigned_0100.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_0096c850() { return 7200; }
int FUN_00971380() { return 10886504; }
int FUN_00971480() { return 300; }
int FUN_009743d0() { return 11354908; }
int FUN_00974a50() { return 11354948; }
int FUN_00974a60() { return 10887784; }
int FUN_00974aa0() { return 11354980; }
extern "C" { extern void (*g_009743c8_fp)(); }
void FUN_009743c8() { g_009743c8_fp(); }

int FUN_0096fc80(int v) { return (v != 2 ? -1 : 0) & 0xa61d68; }
struct S00971590 { char pad[0x6c]; int f6c; };
int FUN_00971590(S00971590 *a, int k) { int r = 0; if (k == 8) r = a->f6c; return r; }
struct S009718b0 { char pad[0x30]; int f30; };
int FUN_009718b0(S009718b0 *a) { a->f30 = 3; return 1; }

extern "C" { extern int d_0096c8e0[]; extern char d_0096d5f0[]; }
int FUN_0096c8e0(int i) { return (i >= 1 && i <= 0x19) ? d_0096c8e0[i] : 0; }
char *FUN_0096d5f0(unsigned int i) { return i < 0x59 ? d_0096d5f0 - i * 48 : 0; }
void FUN_008459e0();
void FUN_00974b00() { FUN_008459e0(); }
