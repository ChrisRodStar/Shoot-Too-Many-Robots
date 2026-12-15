
bool FUN_0052feb0(float x) { return x <= 0.0f; }
struct C005392f0 { char pad[0x20]; int f20; void FUN_005392f0(int* o); };
void C005392f0::FUN_005392f0(int* o) { *o = f20; }
struct C00539e20 { char pad[0x2c4]; int f2c4; void FUN_00539e20(int* o); };
void C00539e20::FUN_00539e20(int* o) { *o = f2c4; }
struct C0052ff80 { char pad[4]; int f4; bool FUN_0052ff80(int v); };
bool C0052ff80::FUN_0052ff80(int v) { if (f4 != 7) { f4 = v; return true; } return false; }
