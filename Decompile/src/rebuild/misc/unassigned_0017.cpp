
extern "C" { extern float _g_009ce334; extern float _g_00acdfa8; extern float _g_00acdfac; extern float _g_00acdfb0; }
struct T0053fca0 { char pad[0x74]; int f74; };
struct S0053fca0 { float f0; float f4; float f8; };
struct C0053fca0 { char pad[0x6c]; T0053fca0* f6c; S0053fca0 FUN_0053fca0(); };
S0053fca0 C0053fca0::FUN_0053fca0() { float v = f6c->f74 == 0 ? _g_009ce334 : 1.0f; S0053fca0 r; r.f0 = v * _g_00acdfa8; r.f4 = v * _g_00acdfac; r.f8 = v * _g_00acdfb0; return r; }
struct C0054a490 { char pad[0x74]; T0053fca0* f74; S0053fca0 FUN_0054a490(); };
S0053fca0 C0054a490::FUN_0054a490() { float v = f74->f74 == 0 ? _g_009ce334 : 1.0f; S0053fca0 r; r.f0 = v * _g_00acdfa8; r.f4 = v * _g_00acdfac; r.f8 = v * _g_00acdfb0; return r; }
void FUN_00820e60(void *p);
struct C0054a310 { void *f0; void FUN_0054a2a0(); void FUN_0054a310(); };
void C0054a310::FUN_0054a310() { FUN_0054a2a0(); if (f0) FUN_00820e60(f0); }
