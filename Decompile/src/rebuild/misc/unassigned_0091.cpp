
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
