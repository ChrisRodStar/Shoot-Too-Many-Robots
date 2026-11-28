/*
 * bank_0065, worker seh2: /GS + SEH constructors and tiny accessors of the
 * same derived-object family as worker seh1.
 *
 * The constructors are real C++ `D::D()` of a class derived from the 0x40-byte
 * polymorphic base (base ctor 0x7ad730) that owns member subobjects whose ctor
 * is 0x6ed9f0 (4-byte) or 0x7b2f30 (0x10-byte).  Compiled with /EHs, MSVC 2008
 * emits the standard EH prologue, one EH state store per member and the
 * derived-vtable store.  Classes below are layout-identical stand-ins.
 */

/* 0x40-byte polymorphic base: vptr + 15 words.  The declared (non-trivial)
 * destructor is what makes a member-ctor throw need unwinding. */
struct Base40 {
    int pad[15];
    virtual void vf();
    Base40();
    ~Base40();
};

void Base40::vf() {}

/* 4-byte member subobject (ctor 0x6ed9f0). */
struct Mem4 {
    int v;
    Mem4();
    ~Mem4();
};

/* 0x10-byte member subobject (ctor 0x7b2f30). */
struct Mem16 {
    int pad[4];
    Mem16();
    ~Mem16();
};

/* ---------------------------------------------------------------- */
/* 0x00796bc0: base + Mem4 at +0x40, Mem4 at +0x44. */
struct C00796bc0 : Base40 {
    C00796bc0();
    Mem4 a;
    Mem4 b;
};
C00796bc0::C00796bc0() {}

/* 0x007979b0: 4-byte POD at +0x40, Mem4 at +0x44, Mem16 at +0x48,
 * Mem4 at +0x58, Mem4 at +0x5c. */
struct C007979b0 : Base40 {
    C007979b0();
    int pad40;
    Mem4 m44;
    Mem16 m48;
    Mem4 m58;
    Mem4 m5c;
};
C007979b0::C007979b0() {}

/* 0x007977a0, 0x00797b30 and 0x00797bf0 are constant accessors owned by
 * bank_0065_consts.c; they are deliberately not redefined here (a second
 * definition would shadow that object's symbols and break its relocations). */

/* ---------------------------------------------------------------- */
/* 0x00797a70: thiscall, one stack argument; reads field at +8, indexes a
 * table with it (0x7b30b0), then forwards to a formatting helper (0x6efba0). */
extern "C" int FUN_7b30b0(int idx);
extern "C" void FUN_6efba0(void *self, const void *str, void *val);

struct C797a70 {
    int pad[2];
    int field8;
    void f(void *arg1);
};
void C797a70::f(void *arg1) {
    int r = FUN_7b30b0(field8);
    FUN_6efba0(arg1, (const void *)0xa154c8, (void *)r);
}

/* ---------------------------------------------------------------- */
/* 0x00797d70: virtual tail call into slot 0x98 of *arg1, passing `this`. */
struct V98 {
    virtual void v00() {}
    virtual void v01() {}
    virtual void v02() {}
    virtual void v03() {}
    virtual void v04() {}
    virtual void v05() {}
    virtual void v06() {}
    virtual void v07() {}
    virtual void v08() {}
    virtual void v09() {}
    virtual void v10() {}
    virtual void v11() {}
    virtual void v12() {}
    virtual void v13() {}
    virtual void v14() {}
    virtual void v15() {}
    virtual void v16() {}
    virtual void v17() {}
    virtual void v18() {}
    virtual void v19() {}
    virtual void v20() {}
    virtual void v21() {}
    virtual void v22() {}
    virtual void v23() {}
    virtual void v24() {}
    virtual void v25() {}
    virtual void v26() {}
    virtual void v27() {}
    virtual void v28() {}
    virtual void v29() {}
    virtual void v30() {}
    virtual void v31() {}
    virtual void v32() {}
    virtual void v33() {}
    virtual void v34() {}
    virtual void v35() {}
    virtual void v36() {}
    virtual void v37() {}
    virtual void v38(void *p) {}
};

struct C00797d70 {
    void f(V98 *o);
};
void C00797d70::f(V98 *o) { o->v38(this); }
