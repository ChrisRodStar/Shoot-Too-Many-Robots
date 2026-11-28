/*
 * bank_0065, worker seh1: /GS + SEH constructors of one derived-object family.
 *
 * Each original is a C++ constructor `D::D()` of a class derived from a
 * 0x40-byte polymorphic base (base ctor 0x7ad730) that owns one or two 4-byte
 * member subobjects whose ctor is 0x6ed9f0.  Compiled with /EHs, MSVC 2008
 * emits the standard EH prologue, the EH state store, the derived-vtable store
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
 * (0, then 1) exactly as in the two-member originals. */
struct Mem4 {
    int v;
    Mem4();
    ~Mem4();
};

/* ---------------------------------------------------------------- */
/* 0x00796f90: base + Mem4 at +0x40. */
struct C00796f90 : Base40 {
    C00796f90();
    Mem4 m;
};
C00796f90::C00796f90() {}

/* 0x007974c0 */
struct C007974c0 : Base40 {
    C007974c0();
    Mem4 m;
};
C007974c0::C007974c0() {}

/* 0x00797830 */
struct C00797830 : Base40 {
    C00797830();
    Mem4 m;
};
C00797830::C00797830() {}

/* 0x007978f0: 4-byte POD at +0x40, Mem4 at +0x44. */
struct C007978f0 : Base40 {
    C007978f0();
    int pad44;
    Mem4 m;
};
C007978f0::C007978f0() {}

/* 0x00798620 */
struct C00798620 : Base40 {
    C00798620();
    Mem4 m;
};
C00798620::C00798620() {}

/* 0x007986e0 */
struct C007986e0 : Base40 {
    C007986e0();
    Mem4 m;
};
C007986e0::C007986e0() {}

/* 0x007969d0: two Mem4 members at +0x40 and +0x44. */
struct C007969d0 : Base40 {
    C007969d0();
    Mem4 a;
    Mem4 b;
};
C007969d0::C007969d0() {}

/* 0x00796a90 */
struct C00796a90 : Base40 {
    C00796a90();
    Mem4 a;
    Mem4 b;
};
C00796a90::C00796a90() {}
