/*
 * bank_0088 worker w3 — PhysX NxuStream2 helpers (NXU_helper.cpp).
 *
 * Two functions, both standard cdecl, both verified byte-exact with
 * MSVC 2008 SP1 /O2 /TP /MD /EHsc.
 *
 * 0x008a3a90 (368 bytes; the unit records 361)
 *   static void saveGroupFlags(NXU::NxuPhysicsCollection *c, NxScene *scene)
 *   {
 *       for (NxU32 i = 0; i < 32; ++i)
 *           for (NxU32 j = i; j < 32; ++j) {
 *               bool on = scene->getGroupCollisionFlag(i, j);
 *               if (!on) NXU::addGroupCollisionFlag(*c, i, j, on);
 *           }
 *       NxU32 gcount = scene->getNbActorGroupPairs();
 *       if (gcount) {
 *           NxActorGroupPair *agp = new NxActorGroupPair[gcount];
 *           NxU32 userIterator = 0;
 *           NxU32 count = scene->getActorGroupPairArray(agp, gcount, userIterator);
 *           assert(count == gcount);
 *           for (NxU32 i = 0; i < count; i++) {
 *               NxActorGroupPair &p = agp[i];
 *               NXU::addActorGroupFlag(*c, p.group0, p.group1, p.flags);
 *           }
 *           delete agp;
 *       }
 *       bool filter = scene->getFilterBool();
 *       ::NxFilterOp op0, op1, op2;
 *       scene->getFilterOps(op0, op1, op2);
 *       ::NxGroupsMask m1 = scene->getFilterConstant0();
 *       ::NxGroupsMask m2 = scene->getFilterConstant1();
 *       NXU::setFilterOps(*c, filter, op0, op1, op2, m1, m2);
 *   }
 *
 *   The unit is 7 bytes short: Ghidra ended the body at 0x008a3bf9 and left the
 *   epilogue `pop edi; pop esi; pop ebp; add esp,0x2c; ret` outside the range.
 *
 *   Details that the bytes pin down:
 *     - `NxGroupsMask` is a 16-byte POD returned *by value*, so each
 *       getFilterConstantN() call passes a hidden pointer and the two masks are
 *       the 32 bytes at the bottom of the 0x2c-byte frame;
 *     - `new NxActorGroupPair[gcount]` produces the mul/seto/neg/or overflow
 *       guard, and the source really does `delete` (not `delete[]`) the array;
 *     - `setFilterOps` takes `bool filter` plus the two masks *by reference*
 *       (7 dword arguments), which is what spills `filter` to the reused
 *       argument slot instead of a callee-saved register — with `int filter`
 *       the compiler hoists `push ebx` into the prologue and nothing matches;
 *     - the assert is `_wassert(L"count == gcount", L".\\Tools\\NxuStream2\\NXU_helper.cpp", 78)`.
 *
 * 0x008a4330 (201 bytes)
 *   bool FUN_008a4330(void *owner, Iface *src, const char *name, const char *file)
 *   {
 *       NxSceneDesc desc;              // 0xb0-byte descriptor, ctor 0x007326c0
 *       src->vfunc_04(&desc);          // virtual slot 1 fills the descriptor
 *       desc.maxIter = 0;              // explicit re-store at +0x44
 *       SceneHelper helper(owner);     // ctor 0x008cdfd0, dtor 0x008cdfe0
 *       return helper.Load(&desc, Intern(name), Intern(file));  // 0x008ce880
 *   }
 *
 *   The descriptor type is opaque here: only its 0xb0-byte size and the dword
 *   at +0x44 take part in the code, so it is spelled as an integer-filled
 *   struct.  Intern() is 0x008a5ab0 (string interning through the global tree
 *   at 0x00c12788); the result is pushed straight onto the argument stack,
 *   which is why the two calls are written inline as arguments.
 */

#include <new>
#include <assert.h>

/* ------------------------------------------------------------------ */
/* 0x008a3a90 — NXU_helper.cpp: static void saveGroupFlags(c, scene)   */
/* ------------------------------------------------------------------ */

enum NxFilterOp {
    NX_FILTEROP_AND, NX_FILTEROP_OR, NX_FILTEROP_XOR, NX_FILTEROP_NAND,
    NX_FILTEROP_NOR, NX_FILTEROP_NXOR, NX_FILTEROP_SWAP_AND, NX_FILTEROP_LAST
};

struct NxGroupsMask { unsigned bits0, bits1, bits2, bits3; };
struct NxActorGroupPair { unsigned short group0, group1; unsigned flags; };

extern "C" void FUN_008a3260(void *, unsigned, unsigned, int);
extern "C" void FUN_008a32e0(void *, unsigned, unsigned, unsigned);
extern "C" void FUN_008a3360(void *, bool, NxFilterOp, NxFilterOp, NxFilterOp,
                             const NxGroupsMask &, const NxGroupsMask &);

/* NxScene as far as saveGroupFlags uses it: seven virtual slots among 63. */
struct Scene {
    virtual void v000(); virtual void v001(); virtual void v002();
    virtual void v003(); virtual void v004(); virtual void v005();
    virtual void v006(); virtual void v007(); virtual void v008();
    virtual void v009(); virtual void v010(); virtual void v011();
    virtual void v012(); virtual void v013(); virtual void v014();
    virtual void v015(); virtual void v016(); virtual void v017();
    virtual void v018(); virtual void v019(); virtual void v020();
    virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026();
    virtual void v027(); virtual void v028(); virtual void v029();
    virtual void v030(); virtual void v031(); virtual void v032();
    virtual void v033(); virtual void v034(); virtual void v035();
    virtual void v036(); virtual void v037(); virtual void v038();
    virtual void v039(); virtual void v040(); virtual void v041();
    virtual void v042(); virtual void v043(); virtual void v044();
    virtual void v045(); virtual void v046(); virtual void v047();
    virtual bool v048(unsigned, unsigned);                    /* 0xc0 */
    virtual void v049(); virtual void v050(); virtual void v051();
    virtual void v052();
    virtual unsigned v053();                                  /* 0xd4 */
    virtual unsigned v054(NxActorGroupPair *, unsigned, unsigned &); /* 0xd8 */
    virtual void v055(); virtual void v056(); virtual void v057();
    virtual void v058();
    virtual void v059(NxFilterOp &, NxFilterOp &, NxFilterOp &); /* 0xec */
    virtual bool v060();                                      /* 0xf0 */
    virtual NxGroupsMask v061();                              /* 0xf4 */
    virtual NxGroupsMask v062();                              /* 0xf8 */
};

void FUN_008a3a90(void *c, Scene *scene)
{
    for (unsigned i = 0; i < 32; ++i) {
        for (unsigned j = i; j < 32; ++j) {
            bool on = scene->v048(i, j);
            if (!on)
                FUN_008a3260(c, i, j, on);
        }
    }

    unsigned gcount = scene->v053();
    if (gcount) {
        NxActorGroupPair *agp = new NxActorGroupPair[gcount];
        unsigned userIterator = 0;
        unsigned count = scene->v054(agp, gcount, userIterator);

        /* assert(count == gcount) in .\Tools\NxuStream2\NXU_helper.cpp:78 */
        if (count != gcount)
            _wassert(L"count == gcount",
                     L".\\Tools\\NxuStream2\\NXU_helper.cpp", 78);

        for (unsigned i = 0; i < count; i++) {
            NxActorGroupPair &p = agp[i];
            FUN_008a32e0(c, p.group0, p.group1, p.flags);
        }
        delete agp;
    }

    bool filter = scene->v060();
    NxFilterOp op0, op1, op2;
    scene->v059(op0, op1, op2);
    NxGroupsMask m1 = scene->v061();
    NxGroupsMask m2 = scene->v062();
    FUN_008a3360(c, filter, op0, op1, op2, m1, m2);
}

/* ------------------------------------------------------------------ */
/* 0x008a4330 — PhysX scene-descriptor load helper                     */
/* ------------------------------------------------------------------ */

struct Iface {
    virtual void vfunc_00();
    virtual void vfunc_04(void *desc);
};

/* PhysX NxSceneDesc-shaped local: 0xb0 bytes, a dword at +0x44. */
struct Desc {
    int pad_00[0x11];                 /* 0x00 .. 0x43 */
    int maxIter;                      /* 0x44 */
    int pad_48[0xb0 / 4 - 0x12];      /* 0x48 .. 0xaf */
    Desc();
};

struct Helper {
    void *owner;
    Helper(void *owner);
    ~Helper();
    bool Load(const Desc *desc, const char *name, const char *file);
};

extern "C" const char *FUN_008a5ab0(const char *s);

bool FUN_008a4330(void *owner, Iface *src, const char *name, const char *file)
{
    Desc desc;

    src->vfunc_04(&desc);
    desc.maxIter = 0;

    Helper helper(owner);
    return helper.Load(&desc, FUN_008a5ab0(name), FUN_008a5ab0(file));
}
