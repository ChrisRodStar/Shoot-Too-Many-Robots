
struct C008da740 { int f0; int f4; int f8; char pad[0x1cc - 0xc]; int f1cc[64]; int f2cc; bool FUN_008da740(); };
bool C008da740::FUN_008da740() { bool r = 0; if (f2cc != 0) { f2cc--; f8 = f1cc[f2cc]; r = 1; } return r; }
