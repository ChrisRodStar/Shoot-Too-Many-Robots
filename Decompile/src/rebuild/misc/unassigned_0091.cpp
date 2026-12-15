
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

