
bool FUN_005ba420(double a, double b) { return a >= b; }
bool FUN_005ba440(double a, double b) { return a != b; }
bool FUN_005ba490(double a, double b) { return a == b; }
bool FUN_005ba4b0(double a, double b) { return a <= b; }

struct C005bf4f0 { char pad[0xf0]; int ff0; void FUN_005bf4f0(int* o); };
void C005bf4f0::FUN_005bf4f0(int* o) { *o = ff0; }
