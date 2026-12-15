
struct C00476da0 { unsigned char* f0; char pad[0x10]; unsigned f14; unsigned char FUN_00476da0(unsigned i); };
unsigned char C00476da0::FUN_00476da0(unsigned i) { return f14 <= 0x10 ? ((unsigned char*)this)[i] : f0[i]; }
