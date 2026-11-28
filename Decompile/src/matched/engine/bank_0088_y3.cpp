/*
 * bank_0088 worker y3 — NXU/Collada physics exporter (NXU_ColladaExport.cpp).
 *
 * Matched here (4 functions, 1,701 verified bytes):
 *   0x008a7460  Pool::physics_material   <physics_material>, /GS cookie
 *   0x008a7550  Pool::library_materials  static material/effect block
 *   0x008a7970  Pool::visual_scene       <visual_scene> + node loop
 *   0x008a79e0  Pool::rigid_body         <rigid_body> (unit 7 bytes short:
 *                                        real body 934, the epilogue is cut)
 *
 * The exporter object is a small string pool passed in ECX:
 *   char *nm(const char *)   0x008a6260  copy, spaces -> '_'
 *   char *num(float)         0x008a62b0  float -> text (rotating buffers)
 * The XML sink is cdecl variadic:
 *   void FUN_008a8af0(void *stream, const char *fmt, ...)
 *
 * Near misses (kept in work/dev/scratch/y3/near_miss_bank_0088_y3.cpp):
 *   0x008a7700  Pool::node_element  — byte-exact except one instruction:
 *               the shape pointer is loaded `mov (%edx),%edx` where MSVC 2008
 *               SP1 picks `mov (%edx),%esi` (it coalesces with the dead node
 *               parameter).  150/154 or 153/154 bytes depending on the shape.
 *   0x008a77a0  Pool::physics_model — register allocation disagrees from
 *               byte 2: the original keeps the pool in EBX and reloads the
 *               stream from its argument slot; ours keeps the stream in EBX.
 *   0x008a7d90  Pool::mesh          — same class of difference: the original
 *               spills pos->begin/tris->begin into the dead argument slots,
 *               ours keeps them in EBX/EBP and grows the frame.
 * All three are semantically complete; only the allocator differs.
 */

extern "C" void FUN_008a8af0(void *stream, const char *fmt, ...);
extern "C" const char g_true[];   /* 0x009db260 */
extern "C" const char g_false[];  /* 0x009db258 */
extern "C" int g_nameIndex;      /* 0x00c12fa0 */
extern "C" char g_nameBufs[];    /* 0x00c127a0, 4 rotating 512-byte buffers */

struct ShapeDesc;
struct Vec3Array;
struct TriIndexArray;

struct Pool {
    void *owner;                                             /* +0x00 */
    char *nm(const char *s);                                 /* 0x008a6260 */
    char *num(float v);                                      /* 0x008a62b0 */
    void instance_rigid_body(void *stream, void *desc);      /* 0x008a6480 */
    void node_transform(int indent, void *stream, void *src);/* 0x008a6570 */
    void shape_element(void *stream, void *shape, int index);/* 0x008a66c0 */

    void visual_scene(void *stream, void *node, int scene);
    void node_element(void *stream, void *node);
    void physics_material(void *stream, void *desc, int a, int b);
    void library_materials(void *stream);
    bool physics_model(void *stream, void *node, int scene);
    void rigid_body(void *stream, void *desc, int index);
    void mesh(void *stream, const char *name, Vec3Array *pos, TriIndexArray *tris, char convex);
};

extern "C" int FUN_008a6020(int nxShapeType);
extern "C" void *FUN_008d7a10(void *world, int handle);
extern "C" void *FUN_008d7a90(void *world, int handle);
extern "C" void *FUN_008d7b90(void *node, void *handle);
extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);

/* Growable pointer array (NXU's NxArray look-alike).  size() is the raw
 * byte distance, which is what the exporter masks with ~3. */
struct PtrArray {
    void **begin;            /* +0x00 */
    void **end;              /* +0x04 */
    __forceinline unsigned sizeBytes() const
    { return (unsigned)((char *)end - (char *)begin); }
    __forceinline void *operator[](unsigned i) const { return begin[i]; }
};

/* Node description as far as the scene exporter touches it. */
struct NodeDesc {
    char pad0[0x10];
    char xform[0xcc];        /* 0x10 .. 0xdc */
    PtrArray items;          /* 0xdc */
    char pad_e4[0x14];       /* 0xe4 .. 0xf8 */
    const char *name;        /* 0xf8 */
    PtrArray nodes;          /* 0xfc */
    char pad104[0x4];        /* 0x104 .. 0x108 */
    PtrArray constraints;    /* 0x108 */
    char pad110[0x4];        /* 0x110 .. 0x114 */
    PtrArray pairs;          /* 0x114 */
};

/* Physics material description (dynamic/static friction + restitution). */
struct PhysicsMaterialDesc {
    char pad0[0x10];
    float dynamicFriction;   /* 0x10 */
    float staticFriction;    /* 0x14 */
    float restitution;       /* 0x18 */
};

/* ------------------------------------------------------------------ */
/* 0x008a7550, 420 bytes: static <library_materials>/<library_effects>
 * block.  Plain cdecl, stream in the first stack argument. */
void Pool::library_materials(void *stream)
{
    FUN_008a8af0(stream, "\t <library_materials>\r\n");
    FUN_008a8af0(stream, "\t\t\t<material\tid=\"Material\"\tname=\"Material\">\r\n");
    FUN_008a8af0(stream, "\t\t\t\t <instance_effect\turl=\"#Material-fx\"></instance_effect>\r\n");
    FUN_008a8af0(stream, "\t\t\t</material>\r\n");
    FUN_008a8af0(stream, "\t </library_materials>\r\n");
    FUN_008a8af0(stream, "\t <library_effects>\r\n");
    FUN_008a8af0(stream, "\t\t\t<effect\tid=\"Material-fx\" name=\"Material\">\r\n");
    FUN_008a8af0(stream, "\t\t\t\t <profile_COMMON>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t<technique id=\"Material-fx-COMMON\" sid=\"COMMON\">\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t <phong>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<ambient>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <color>0.803922 0.588235\t0.92549\t1</color>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</ambient>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<diffuse>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <color>0.803922 0.588235\t0.92549\t1</color>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</diffuse>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<specular>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <color>0.631373 0.631373\t0.631373 1</color>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</specular>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<shininess>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <float>1</float>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</shininess>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<reflective>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <color>0\t0\t0\t1</color>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</reflective>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<transparent>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <color>1\t1\t1\t1</color>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</transparent>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t<transparency>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t\t <float>0</float>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t\t\t</transparency>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t </phong>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t</technique>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t </profile_COMMON>\r\n");
    FUN_008a8af0(stream, "\t\t\t</effect>\r\n");
    FUN_008a8af0(stream, "\t </library_effects>\r\n");
}

/* ------------------------------------------------------------------ */
/* 0x008a7970, 111 bytes: <visual_scene> wrapper iterating the node list. */
void Pool::visual_scene(void *stream, void *nodep, int scene)
{
    NodeDesc *n = (NodeDesc *)nodep;
    int count, i;

    FUN_008a8af0(stream, "\t\t<visual_scene\tid=\"Scene%d-Visual\"\tname=\"Scene%d-Visual\">\r\n",
                 scene, scene);
    count = n->nodes.end - n->nodes.begin;
    i = 0;
    if (count > 0) {
        do {
            node_element(stream, n->nodes[i]);
            i = i + 1;
        } while (i < count);
    }
    FUN_008a8af0(stream, "\t\t\t</visual_scene>\r\n");
}

/* ------------------------------------------------------------------ */
/* 0x008a7460, 236 bytes, /GS stack cookie: <physics_material> element.
 * The id/name are formatted into a 512-byte buffer first, then the three
 * coefficients are emitted through num(). */
void Pool::physics_material(void *stream, void *descp, int a, int b)
{
    PhysicsMaterialDesc *d = (PhysicsMaterialDesc *)descp;
    char buf[512];

    sprintf(buf, "pmat%d_%d-PhysicsMaterial", b, a);
    FUN_008a8af0(stream, "\t\t<physics_material\tid=\"%s\"\tname=\"%s\">\r\n", buf, buf);
    FUN_008a8af0(stream, "\t\t\t<technique_common>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t<dynamic_friction>%s</dynamic_friction>\r\n",
                 num(d->dynamicFriction));
    FUN_008a8af0(stream, "\t\t\t\t<restitution>%s</restitution>\r\n",
                 num(d->restitution));
    FUN_008a8af0(stream, "\t\t\t\t<static_friction>%s</static_friction>\r\n",
                 num(d->staticFriction));
    FUN_008a8af0(stream, "\t\t\t</technique_common>\r\n");
    FUN_008a8af0(stream, "\t\t</physics_material>\r\n");
}

/* ------------------------------------------------------------------ */
/* 0x008a79e0, 927 bytes: one <rigid_body> element with the material,
 * per-shape bodies, mass properties and the PhysX technique extras. */
struct RigidBodyDesc {
    char pad0[0x8];
    int enabled;                /* 0x08 */
    const char *name2;          /* 0x0c */
    char pad10[0x30];           /* 0x10 .. 0x40 */
    char massFrame[0xc];        /* 0x40 */
    char pad4c[0x24];           /* 0x4c .. 0x70 */
    float inertia[3];           /* 0x70 */
    float mass;                 /* 0x7c */
    char pad80[0x18];           /* 0x80 .. 0x98 */
    float wakeUpCounter;        /* 0x98 */
    float linearDamping;        /* 0x9c */
    float angularDamping;       /* 0xa0 */
    float maxAngularVelocity;   /* 0xa4 */
    char padA8[0x4];            /* 0xa8 .. 0xac */
    unsigned flags;             /* 0xac */
    float sleepLinearVelocity;  /* 0xb0 */
    float sleepAngularVelocity; /* 0xb4 */
    int solverIterationCount;   /* 0xb8 */
    char padBC[0x10];           /* 0xbc .. 0xcc */
    float density;              /* 0xcc */
    unsigned char lockFlags;    /* 0xd0 */
    char padD1[0x3];            /* 0xd1 .. 0xd4 */
    unsigned short group;       /* 0xd4 */
    char padD6[0x6];            /* 0xd6 .. 0xdc */
    PtrArray items;             /* 0xdc */
    char padE4[0x14];           /* 0xe4 .. 0xf8 */
    const char *name;           /* 0xf8 */
};

void Pool::rigid_body(void *stream, void *descp, int index)
{
    RigidBodyDesc *d = (RigidBodyDesc *)descp;
    const char *s;
    int count, i, enabled;

    const char *name = d->name;

    FUN_008a8af0(stream, "\t\t\t<rigid_body\tsid=\"%s-RigidBody\" name=\"%s\">\r\n",
                 nm(name), d->name2);
    FUN_008a8af0(stream, "\t\t\t\t<technique_common>\r\n");
    if ((d->items.sizeBytes() & 0xfffffffc) != 0) {
        FUN_008a8af0(stream,
                     "\t\t\t\t\t<instance_physics_material url=\"#pmat%d_%d-PhysicsMaterial\"/>\r\n",
                     *(unsigned short *)(*(char **)d->items.begin + 0x3e), index);
    }
    count = d->items.end - d->items.begin;
    i = 0;
    if (count > 0) {
        do {
            shape_element(stream, d->items[i], index);
            i = i + 1;
        } while (i < count);
    }
    enabled = d->enabled;
    if (enabled != 0) {
        s = g_true;
        if (((~(d->flags >> 7)) & 1) == 0)
            s = g_false;
        FUN_008a8af0(stream, "\t\t\t\t\t <dynamic>%s</dynamic>\r\n", s);
        if (d->mass > 0.0f)
            FUN_008a8af0(stream, "\t\t\t\t\t <mass>%s</mass>\r\n", num(d->mass));
        else
            FUN_008a8af0(stream, "\t\t\t\t\t <density>%s</density>\r\n",
                         num(d->density));
        FUN_008a8af0(stream, "\t\t\t\t\t <mass_frame>\r\n");
        node_transform(0xc, stream, d->massFrame);
        FUN_008a8af0(stream, "\t\t\t\t\t</mass_frame>\r\n");
        FUN_008a8af0(stream, "\t\t\t\t\t<inertia>%s\t%s %s</inertia>\r\n",
                     num(d->inertia[0]), num(d->inertia[1]), num(d->inertia[2]));
    } else {
        FUN_008a8af0(stream, "\t\t\t\t\t<dynamic>false</dynamic>\r\n");
        FUN_008a8af0(stream, "\t\t\t\t\t<mass>1</mass>\r\n");
    }
    FUN_008a8af0(stream, "\t\t\t\t\t</technique_common>\r\n");
    FUN_008a8af0(stream, "\t\t\t<extra>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t<technique profile=\"PhysX\">\r\n");
    if (enabled != 0) {
        FUN_008a8af0(stream, "\t\t\t\t\t\t<wakeUpCounter>%s</wakeUpCounter>\r\n",
                     num(d->wakeUpCounter));
        FUN_008a8af0(stream, "\t\t\t\t\t\t<linearDamping>%s</linearDamping>\r\n",
                     num(d->linearDamping));
        FUN_008a8af0(stream, "\t\t\t\t\t\t<angularDamping>%s</angularDamping>\r\n",
                     num(d->angularDamping));
        FUN_008a8af0(stream,
                     "\t\t\t\t\t\t<maxAngularVelocity>%s</maxAngularVelocity>\r\n",
                     num(d->maxAngularVelocity));
        FUN_008a8af0(stream,
                     "\t\t\t\t\t\t<sleepLinearVelocity>%s</sleepLinearVelocity>\r\n",
                     num(d->sleepLinearVelocity));
        FUN_008a8af0(stream,
                     "\t\t\t\t\t\t<sleepAngularVelocity>%s</sleepAngularVelocity>\r\n",
                     num(d->sleepAngularVelocity));
        FUN_008a8af0(stream,
                     "\t\t\t\t\t\t<solverIterationCount>%d</solverIterationCount>\r\n",
                     d->solverIterationCount);
        s = g_true;
        if ((d->flags & 1) == 0)
            s = g_false;
        FUN_008a8af0(stream, "\t\t\t\t\t\t<disable_gravity>%s</disable_gravity>\r\n", s);
        s = g_true;
        if ((d->flags & 0x80) == 0)
            s = g_false;
        FUN_008a8af0(stream, "\t\t\t\t\t\t<kinematic>%s</kinematic>\r\n", s);
        s = g_true;
        if ((d->flags & 0x400) == 0)
            s = g_false;
        FUN_008a8af0(stream,
                     "\t\t\t\t\t\t<filter_sleep_velocity>%s</filter_sleep_velocity>\r\n",
                     s);
    }
    FUN_008a8af0(stream, "\t\t\t\t\t<group>%d</group>\r\n", d->group);
    s = g_true;
    if ((d->lockFlags & 1) == 0)
        s = g_false;
    FUN_008a8af0(stream, "\t\t\t\t\t<disable_collision>%s</disable_collision>\r\n", s);
    s = g_true;
    if ((d->lockFlags & 2) == 0)
        s = g_false;
    FUN_008a8af0(stream, "\t\t\t\t\t<disable_response>%s</disable_response>\r\n", s);
    s = g_true;
    if ((d->lockFlags & 4) == 0)
        s = g_false;
    FUN_008a8af0(stream, "\t\t\t\t\t<lock_com>%s</lock_com>\r\n", s);
    FUN_008a8af0(stream, "\t\t\t\t</technique>\r\n");
    FUN_008a8af0(stream, "\t\t\t</extra>\r\n");
    FUN_008a8af0(stream, "\t\t\t </rigid_body>\r\n");
}
