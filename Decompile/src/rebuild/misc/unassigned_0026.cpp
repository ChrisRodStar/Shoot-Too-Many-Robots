
bool FUN_005ba420(double a, double b) { return a >= b; }
bool FUN_005ba440(double a, double b) { return a != b; }
bool FUN_005ba490(double a, double b) { return a == b; }
bool FUN_005ba4b0(double a, double b) { return a <= b; }

struct C005bf4f0 { char pad[0xf0]; int ff0; void FUN_005bf4f0(int* o); };
void C005bf4f0::FUN_005bf4f0(int* o) { *o = ff0; }
extern "C" { extern char v_005bcc40[]; }
struct C005bcc40 { void FUN_0078bdb0(void *p); void *FUN_005bcc40(void *p, void *q); };
void *C005bcc40::FUN_005bcc40(void *p, void *q) { FUN_0078bdb0(p); *(void **)this = (void *)v_005bcc40; return this; }
extern "C" { extern char v_005bf500[]; }
struct C005bf500 { void FUN_0078bdb0(void *p); void *FUN_005bf500(void *p, void *q); };
void *C005bf500::FUN_005bf500(void *p, void *q) { FUN_0078bdb0(p); *(void **)this = (void *)v_005bf500; return this; }
