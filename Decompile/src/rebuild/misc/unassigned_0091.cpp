
struct C008da740 { int f0; int f4; int f8; char pad[0x1cc - 0xc]; int f1cc[64]; int f2cc; bool FUN_008da740(); };
bool C008da740::FUN_008da740() { bool r = 0; if (f2cc != 0) { f2cc--; f8 = f1cc[f2cc]; r = 1; } return r; }
extern "C" { extern char v_008dee50[]; }
struct C008dee50 { void FUN_008de860(void *p); void *FUN_008dee50(void *p); };
void *C008dee50::FUN_008dee50(void *p) { FUN_008de860(p); *(void **)this = (void *)v_008dee50; return this; }
extern "C" { extern char v_008df180[]; }
struct C008df180 { void FUN_008de860(void *p); void *FUN_008df180(void *p); };
void *C008df180::FUN_008df180(void *p) { FUN_008de860(p); *(void **)this = (void *)v_008df180; return this; }
extern "C" { extern char v_008df1b0[]; }
struct C008df1b0 { void FUN_008de860(void *p); void *FUN_008df1b0(void *p); };
void *C008df1b0::FUN_008df1b0(void *p) { FUN_008de860(p); *(void **)this = (void *)v_008df1b0; return this; }
extern "C" { extern char v_008df910[]; }
struct C008df910 { void FUN_008de860(void *p); void *FUN_008df910(void *p); };
void *C008df910::FUN_008df910(void *p) { FUN_008de860(p); *(void **)this = (void *)v_008df910; return this; }
extern "C" { extern char v_008df940[]; }
struct C008df940 { void FUN_008de860(void *p); void *FUN_008df940(void *p); };
void *C008df940::FUN_008df940(void *p) { FUN_008de860(p); *(void **)this = (void *)v_008df940; return this; }
extern "C" { extern char v_008e58a0[]; }
struct C008e58a0x { int f0; int f4; int f8; int fc; void *FUN_008e58a0(); };
void *C008e58a0x::FUN_008e58a0() { *(void **)this = (void *)v_008e58a0; f4 = 0; f8 = 0; fc = 0; return this; }
extern "C" int FUN_008f6dc0(void*, int, void*, void*);
struct C008df430x { void FUN_008df430(void *p); };
void C008df430x::FUN_008df430(void *p) { FUN_008f6dc0(p, 3, (void *)0x9fa4ac, (char *)this + 0x60); }
struct C008df6a0x { void FUN_008df6a0(void *p); };
void C008df6a0x::FUN_008df6a0(void *p) { FUN_008f6dc0(p, 3, (void *)0x9fa4ac, (char *)this + 0x2c); }
struct C008df6c0x { void FUN_008df6c0(void *p); };
void C008df6c0x::FUN_008df6c0(void *p) { FUN_008f6dc0(p, 3, (void *)0x9fa4ac, (char *)this + 0x20); }
struct C008df6e0x { void FUN_008df6e0(void *p); };
void C008df6e0x::FUN_008df6e0(void *p) { FUN_008f6dc0(p, 3, (void *)0x9fa4ac, (char *)this + 0x18); }
struct C008e1240x { void FUN_008e1240(void *p); };
void C008e1240x::FUN_008e1240(void *p) { FUN_008f6dc0(p, 3, (void *)0x9fa4ac, (char *)this + 0x54); }
extern "C" { extern char v_008df260[]; }
struct C008df260x { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; void FUN_008de860(void *p); void *FUN_008df260(void *p); };
void *C008df260x::FUN_008df260(void *p) { FUN_008de860(p); f18 = 0; f1c = 0; *(void **)this = (void *)v_008df260; return this; }
struct B008e26a0x { void grow(int n); };
struct C008e26a0x { int *f0; int *f4; int *f8; void m(int *a); };
void C008e26a0x::m(int *a) { int v = *a; int e = (int)f4; if ((unsigned)(int)f8 <= (unsigned)e) { e = ((int)f4 - (int)f0) >> 2; ((B008e26a0x *)this)->grow(e * 2 + 2); } *(int *)f4 = v; f4++; }
unsigned char __stdcall FUN_008dfd30(int p) {
 unsigned char r = 0;
 switch (p) {
 case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 0xb: case 0xc: case 0xd: case 0xf: case 0x10: case 0x11: case 0x14: case 0x15: case 0x16: case 0x1b: case 0x1c: case 0x20: case 0x21: case 0x22: case 0x24: case 0x29: case 0x2b: case 0x2c: case 0x2d: case 0x2e: case 0x33: case 0x34: case 0x35: case 0x41: case 0x66: r = 1; break;
 }
 return r;
}

struct C008df7f0x { char pad[0x44]; float f44; float f48; float f4c; void FUN_008df7f0(void *p); };
void C008df7f0x::FUN_008df7f0(void *p) { float v[3]; if (FUN_008f6dc0(p, 3, (void *)0x9fa4ac, v) != 0) { f44 += v[0]; f48 = v[1] + f48; f4c += v[2]; } }

struct C008df450x { char pad[0x78]; float f78; float f7c; float f80; float f84; void FUN_008df450(void *p); };
void C008df450x::FUN_008df450(void *p) { float v[4]; if (FUN_008f6dc0(p, 4, (void *)0x9fa4ac, v) != 0) { f78 = v[0]; f7c = v[1]; f80 = v[2]; f84 = v[3]; } }

int __stdcall FUN_008ded00(float a, float b) { if (a == 0.0f && b == 0.0f) return 0; if (a == (float)1.1754944e-38 && b == (float)3.4028235e38) return 2; return 1; }

