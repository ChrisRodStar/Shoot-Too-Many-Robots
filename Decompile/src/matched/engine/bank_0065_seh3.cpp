/*
 * bank_0065, worker seh3: /GS + SEH constructors of the derived-object family.
 *
 * Each original is a C++ constructor `D::D()` of a class derived from a
 * 0x40-byte polymorphic base (base ctor 0x7ad730) that owns two or three
 * 4-byte member subobjects whose ctor is 0x6ed9f0.  Compiled with /EHs, MSVC 2008
 * emits the standard EH prologue, the EH state stores, the derived-vtable store
 * and one protected call per member.  The classes below are layout-identical
 * stand-ins: only the emitted code and the relocation bindings matter.
 */

/* 0x40-byte polymorphic base: vptr + 15 words.  The declared (non-trivial)
 * destructor is what makes a member-ctor throw need unwinding, so MSVC emits
 * the __CxxFrameHandler3 frame around the member construction. */
struct Base40 {
    int pad[15];
    virtual void vf();
    Base40();
    ~Base40();
};

void Base40::vf() {}

/* 4-byte member subobject with an out-of-line constructor and destructor.
 * The destructor is non-trivial, so each member ctor gets its own EH state
 * (0, then 1, then 2) exactly as in the three-member originals. */
struct Mem4 {
    int v;
    Mem4();
    ~Mem4();
};

/* ---------------------------------------------------------------- */
/* 0x00797dd0: base + Mem4 at +0x40, Mem4 at +0x44, Mem4 at +0x48. */
struct C00797dd0 : Base40 {
    C00797dd0();
    Mem4 a;
    Mem4 b;
    Mem4 c;
};
C00797dd0::C00797dd0() {}

/* 0x00797ea0 */
struct C00797ea0 : Base40 {
    C00797ea0();
    Mem4 a;
    Mem4 b;
    Mem4 c;
};
C00797ea0::C00797ea0() {}

/* 0x00797f70 */
struct C00797f70 : Base40 {
    C00797f70();
    Mem4 a;
    Mem4 b;
    Mem4 c;
};
C00797f70::C00797f70() {}

/* 0x00798040 */
struct C00798040 : Base40 {
    C00798040();
    Mem4 a;
    Mem4 b;
    Mem4 c;
};
C00798040::C00798040() {}

/* 0x00798480 */
struct C00798480 : Base40 {
    C00798480();
    Mem4 a;
    Mem4 b;
    Mem4 c;
};
C00798480::C00798480() {}

/* ---------------------------------------------------------------- */
/* 0x00797b60: base + Mem4 at +0x40, Mem4 at +0x44. */
struct C00797b60 : Base40 {
    C00797b60();
    Mem4 a;
    Mem4 b;
};
C00797b60::C00797b60() {}

/* 0x00797c30 */
struct C00797c30 : Base40 {
    C00797c30();
    Mem4 a;
    Mem4 b;
};
C00797c30::C00797c30() {}

/* 0x00797d00 */
struct C00797d00 : Base40 {
    C00797d00();
    Mem4 a;
    Mem4 b;
};
C00797d00::C00797d00() {}