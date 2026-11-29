/* EH unwind funclets, one helper per (frame offset, dtor target) pair.
   MSVC emits each funclet as `lea ecx,[ebp-<obj>]; jmp <member dtor>` in
   .text$x with its own COFF symbol, so each 8-byte Ghidra unit is matched
   through `__unwindfunclet$?fn_<size>_<tag>@@YAHH@Z$0`. The local is padded
   to the retail frame offset (ebp - (size + 0x10)) and the declared-only
   destructor is bound to the retail dtor address by relocation.
   tag t1 = FUN_008214a0 (container dtor), t2 = FUN_0040ef10 (flag dtor),
   t3 = FUN_00824fe0, t4 = FUN_0040e8d0. */

extern int may_throw(int);

class C14_t1 { public: ~C14_t1(); char buf[0x14]; };
class C18_t1 { public: ~C18_t1(); char buf[0x18]; };
class C2c_t1 { public: ~C2c_t1(); char buf[0x2c]; };
class C2c_t3 { public: ~C2c_t3(); char buf[0x2c]; };
class C30_t4 { public: ~C30_t4(); char buf[0x30]; };
class C30_t1 { public: ~C30_t1(); char buf[0x30]; };
class C3c_t2 { public: ~C3c_t2(); char buf[0x3c]; };
class C40_t2 { public: ~C40_t2(); char buf[0x40]; };
class C44_t1 { public: ~C44_t1(); char buf[0x44]; };
class C4c_t2 { public: ~C4c_t2(); char buf[0x4c]; };
class C4c_t1 { public: ~C4c_t1(); char buf[0x4c]; };
class C54_t2 { public: ~C54_t2(); char buf[0x54]; };
class C5c_t2 { public: ~C5c_t2(); char buf[0x5c]; };
class C5c_t1 { public: ~C5c_t1(); char buf[0x5c]; };
class C60_t2 { public: ~C60_t2(); char buf[0x60]; };
class C60_t1 { public: ~C60_t1(); char buf[0x60]; };
class C64_t1 { public: ~C64_t1(); char buf[0x64]; };

int fn_14_t1(int x) { C14_t1 o; return may_throw(x); }
int fn_18_t1(int x) { C18_t1 o; return may_throw(x); }
int fn_2c_t1(int x) { C2c_t1 o; return may_throw(x); }
int fn_2c_t3(int x) { C2c_t3 o; return may_throw(x); }
int fn_30_t4(int x) { C30_t4 o; return may_throw(x); }
int fn_30_t1(int x) { C30_t1 o; return may_throw(x); }
int fn_3c_t2(int x) { C3c_t2 o; return may_throw(x); }
int fn_40_t2(int x) { C40_t2 o; return may_throw(x); }
int fn_44_t1(int x) { C44_t1 o; return may_throw(x); }
int fn_4c_t2(int x) { C4c_t2 o; return may_throw(x); }
int fn_4c_t1(int x) { C4c_t1 o; return may_throw(x); }
int fn_54_t2(int x) { C54_t2 o; return may_throw(x); }
int fn_5c_t2(int x) { C5c_t2 o; return may_throw(x); }
int fn_5c_t1(int x) { C5c_t1 o; return may_throw(x); }
int fn_60_t2(int x) { C60_t2 o; return may_throw(x); }
int fn_60_t1(int x) { C60_t1 o; return may_throw(x); }
int fn_64_t1(int x) { C64_t1 o; return may_throw(x); }

/* By-value object parameters: the cleanup funclet is
   `lea ecx,[ebp+8]` (first stack parameter) or `[ebp+0x10]` (third). */
class P8  { public: ~P8();  char buf[0x14]; };
class P10 { public: ~P10(); char buf[0x14]; };

int fn_p8(int x, P8 byval) { return may_throw(x) + byval.buf[0]; }
int fn_p10(int x, int y, int z, P10 byval) { return may_throw(x) + y + z + byval.buf[0]; }
