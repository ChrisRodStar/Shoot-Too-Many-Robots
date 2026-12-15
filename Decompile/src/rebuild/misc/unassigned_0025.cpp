
struct C005b2e40 { char pad[4]; int f4; int f8; void FUN_005b2e40(); };
void C005b2e40::FUN_005b2e40() { f8 = f4; }
struct C005b2e50 { char pad[4]; int f4; int f8; void FUN_005b2e50(); };
void C005b2e50::FUN_005b2e50() { f4 = f8; }
struct C005b2e60 { char pad[4]; int f4; int f8; int fc; void FUN_005b2e60(); };
void C005b2e60::FUN_005b2e60() { f8 = -1; f4 = -1; fc = -1; }
struct C005ae5c0 { char pad[0x28]; int f28; char pad2[0x58]; int f84; bool FUN_005ae5c0(); };
bool C005ae5c0::FUN_005ae5c0() { return f84 >= f28 && f28 > 0; }

struct C005b69c0 { char pad[0x27c]; float f27c; float f280; float f284; void FUN_005b69c0(float* o); };
void C005b69c0::FUN_005b69c0(float* o) { o[0] = f27c; o[1] = f280; o[2] = f284; }
