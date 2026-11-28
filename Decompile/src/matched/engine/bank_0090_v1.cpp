/*
 * bank_0090 (worker v1): the NXU schema-writer "node add" family from
 * .\Tools\NxuStream2\NxuStream.cpp / NXU_PhysicsExport.cpp.
 *
 *   0x008ce0e0  addClothMesh(desc, name)      -> const char *   (440 B)
 *
 * Every body in the family is the same recipe:
 *
 *   - walk the per-type PtrArray in the writer context, return the stored
 *     name when a node with that descriptor is already registered;
 *   - fill the type's descriptor temp (a few explicit fields plus a zero
 *     pass), let the descriptor read the physics object into it;
 *   - allocate the node, generate "Type_%d" into a 0x200 byte frame buffer
 *     when the caller passed no name, and remember it in the node;
 *   - hand the temp to node->init(), store the descriptor key and append
 *     the node to the array.
 *
 *   this (ECX receiver)  0x00  Ctx *ctx
 *   Ctx                  0x5c  NxArray<Node *> cloths      (0x5c..0x67)
 *   Node                 0x20  const char *name           (0x20)
 *                        0x4c  void *mDesc
 *
 * The third parameter of the 3-argument siblings is an alternative name,
 * not a flag: it is tested for null and *reassigned to the frame buffer*
 * (`alt = buf`), which is what keeps it in a callee-saved register.
 */

typedef unsigned int NxU32;

extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf,
                                                     const char *fmt, ...);
const char *intern(const char *s);          /* 0x008a5ab0 */

struct Node {
    Node();                                 /* 0x008bb220 */
    char pad00[0x20];
    const char *f20;                        /* 0x20 */
    char pad24[0x4c - 0x24];
    void *mDesc;                            /* 0x4c */
    void init(void *a, void *b);            /* 0x008b0eb0 */
};

struct PtrArray {
    Node **mBegin;
    Node **mEnd;
    Node **mCapacity;
    __forceinline NxU32 size(void) const { return (NxU32)(mEnd - mBegin); }
    __forceinline void pushBack(Node *v)
    {
        if (mCapacity <= mEnd)
            reserve(2 * size() + 2);
        *mEnd++ = v;
    }
    void reserve(NxU32 n);                  /* 0x008c8980 */
};

struct Ctx {
    char pad00[0x5c];
    PtrArray cloths;                        /* 0x5c */
};

struct Desc {
    virtual void v0(void *);
    virtual void v1(void *);                /* vtbl[1] */
};

struct Saver {
    Ctx *ctx;
};

struct T2 {                                 /* '{ctx, 0}' argument */
    Ctx *ctx;
    NxU32 zero;
};

struct Tmp {                                /* junk-descriptor temp */
    void *f0;
    NxU32 f1, f2, f3, f4, f5, f6;
    NxU32 f7, f8, f9, f10, f11;
    float f12;
};

const char * __fastcall FUN_008ce0e0(Saver *self, int unused, Desc *desc,
                                     const char *name)
{
    (void)unused;
    const char *r = 0;
    if (desc) {
        for (NxU32 i = 0; i < self->ctx->cloths.size(); i++) {
            Node *d = self->ctx->cloths.mBegin[i];
            if (d->mDesc == desc) {
                r = d->f20;
                if (r)
                    return r;
                break;
            }
        }
        Tmp t;
        t.f7 = 4;
        t.f12 = 0.0f;
        t.f8 = 4;
        t.f0 = 0;
        t.f1 = 0;
        t.f2 = 0;
        t.f3 = 0;
        t.f4 = 0;
        t.f5 = 0;
        t.f6 = 0;
        t.f9 = 0;
        t.f10 = 0;
        t.f11 = 0;
        desc->v1(&t);
        NxU32 n = self->ctx->cloths.size();
        char buf[0x200];
        Node *p = new Node();
        if (!name) {
            sprintf(buf, "ClothMesh_%d", n);
            name = intern(buf);
        }
        p->f20 = name;
        T2 t2;
        t2.ctx = self->ctx;
        t2.zero = 0;
        p->init(&t, &t2);
        p->mDesc = desc;
        self->ctx->cloths.pushBack(p);
        r = p->f20;
    }
    return r;
}
