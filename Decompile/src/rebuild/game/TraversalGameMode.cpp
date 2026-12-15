extern "C" { extern int g_005790d0; }
void FUN_005790d0() { g_005790d0 = 0; }

struct C005790e0 { void FUN_00578f70(); void *vfunc_00(int flags); };
void *C005790e0::vfunc_00(int flags) { FUN_00578f70(); if (flags & 1) ::operator delete(this); return this; }
