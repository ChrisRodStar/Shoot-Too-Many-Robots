/*
 * bank_0065, worker seh4: /GS + SEH constructor of one derived-object family.
 *
 * Original is a C++ constructor `C00798390::C00798390()` of a class derived
 * from a 0x40-byte polymorphic base (base ctor 0x7ad730) that owns four 4-byte
 * member subobjects whose ctor is 0x6ed9f0, at +0x40, +0x44, +0x48 and +0x50
 * (a 4-byte POD sits at +0x4c between the third and fourth members).
 * Compiled with /EHs, MSVC 2008 emits the standard EH prologue, the EH state
 * stores (0,1,2,3), the derived-vtable store and one protected call per member.
 */

/* 0x40-byte polymorphic base: vptr + 15 words.  The declared (non-trivial)
 * destructor makes a member-ctor throw need unwinding, so MSVC emits the
 * __CxxFrameHandler3 frame around the member construction. */
struct Base40 {
    int pad[15];
    virtual void vf();
    Base40();
    ~Base40();
};

void Base40::vf() {}

/* 4-byte member subobject with an out-of-line constructor and destructor. */
struct Mem4 {
    int v;
    Mem4();
    ~Mem4();
};

/* 0x00798390: Mem4 at +0x40, +0x44, +0x48, POD at +0x4c, Mem4 at +0x50. */
struct C00798390 : Base40 {
    C00798390();
    Mem4 a;
    Mem4 b;
    Mem4 c;
    int pad4c;
    Mem4 d;
};
C00798390::C00798390() {}