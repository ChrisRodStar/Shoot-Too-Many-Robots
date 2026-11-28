/*
 * bank_0088 worker w5 — NXU/Collada physics exporter (PhysX scene -> COLLADA
 * <instance_rigid_body> / <NxJointDriveDesc> / <shape> XML).
 *
 * All five functions verify against the retail image.
 *
 * Two extents in build/game/units.json do not cover the whole function; the
 * matcher reports both and proves the tail, so they are worth knowing about:
 *   0x008a6570  real body 331 bytes, units.json says 320: the unit stops in the
 *               middle of the epilogue (pop edi/esi/ebp/ebx, add esp,0x20,
 *               ret 0xc at 0x8a66b1). Reported as "unit size short by 11".
 *   0x008a66c0  real body 720 bytes == unit size; the compiler's 28-byte switch
 *               table follows the unit at 0x8a6990 and is inside the COFF
 *               symbol. Reported as "compiler table after unit (+28 bytes)".
 *
 * Original code is C++ thiscall: the exporter's string-pool object is in ECX
 * and provides the two formatting helpers used everywhere here:
 *   0x008a6260  char *Pool::nm(const char *)   copy, spaces -> '_' (node ids)
 *   0x008a62b0  char *Pool::num(float)         float -> text (16 rotating bufs)
 * Both are reconstructed outside this batch, so they are bound as external
 * member symbols via the fragment's relocation map.
 *
 * The XML sink is a plain cdecl variadic writer:
 *   0x008a8af0  void FUN_008a8af0(void *stream, const char *fmt, ...)
 *
 * Statements are written in binary order; MSVC emits FP argument funnels
 * right-to-left, which is why the velocity/rotation triples read high-to-low.
 */

extern "C" void FUN_008a8af0(void *stream, const char *fmt, ...);

struct Pool {
    void *owner;               /* +0x00: object passed to the geometry lookups */
    char *nm(const char *s);   /* 0x008a6260 */
    char *num(float v);        /* 0x008a62b0 */

    void instance_rigid_body(void *stream, void *desc);      /* 0x008a6480 */
    void node_transform(int indent, void *stream, void *src); /* 0x008a6570 */
    void shape_element(void *stream, void *shape, int index); /* 0x008a66c0 */
    void joint_drive(void *stream, const char *id, void *desc); /* 0x008a69b0 */
};

extern "C" int FUN_008a6020(int nxShapeType);   /* NX shape enum -> 0..7 */
/* The indentation pad is a single space; it lives in .rdata, too short for
 * the byte-matching resolver, so it is bound as an external data symbol. */
extern "C" const char g_indent_pad[];

extern "C" void *FUN_008d7a10(void *world, int handle);
extern "C" void *FUN_008d7a90(void *world, int handle);

extern "C" __declspec(dllimport) int __cdecl sprintf(char *buf, const char *fmt, ...);
extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t *msg,
                                                      const wchar_t *file, unsigned line);

/* The exporter's global string interner (static object at 0x00c133ac):
 * method returns a stable id for a name and reports whether it was new. */
struct Interner {
    int intern(const char *name, char *wasNew);   /* 0x008a6150 */
};
extern Interner g_interner;   /* 0x00c133ac */

/* ------------------------------------------------------------------ */
/* 0x008a63d0, 173 bytes, /GS stack cookie.
 * Builds the COLLADA id "<prefix><index>" (or "<prefix><index>_<sub>" when a
 * sub-index is given), interns it and asserts that the name was new. Returns
 * the interned id. The caller passes a 512-byte scratch buffer on the stack,
 * which is what pulls in the /GS cookie. */
int __stdcall FUN_008a63d0(const char *prefix, int sub, int index)
{
    char buf[512];
    char wasNew;
    int id;

    if (sub != 0)
        sprintf(buf, "%s%d_%d", prefix, index, sub);
    else
        sprintf(buf, "%s%d", prefix, index);
    id = g_interner.intern(buf, &wasNew);
    if (wasNew == 0)
        _wassert(L"wasNew", L".\\Tools\\NxuStream2\\NXU_ColladaExport.cpp", 0x13a);
    return id;
}

/* ------------------------------------------------------------------ */
/* 0x008a6480, 238 bytes.
 * Writes one <instance_rigid_body> element for a rigid body description.
 * The target is "<name>-Node" and the body is "<name>-RigidBody"; the name is
 * taken from the descriptor's +0xf8 string and sanitised twice (a fresh
 * rotating buffer each call). When the +0x8 int is set it also emits the
 * <technique_common> block with the angular velocity (0x8c,0x90,0x94) and
 * linear velocity (0x80,0x84,0x88) triples. */
struct RigidBodyDesc {
    char pad0[8];
    int enabled;            /* 0x08 */
    char pad_c[0x74];
    float lin[3];           /* 0x80 */
    float ang[3];           /* 0x8c */
    char pad98[0x60];
    const char *name;       /* 0xf8 */
};

void Pool::instance_rigid_body(void *stream, void *descp)
{
    RigidBodyDesc *d = (RigidBodyDesc *)descp;
    const char *name = d->name;

    FUN_008a8af0(stream,
        "\t\t\t\t<instance_rigid_body target=\"#%s-Node\" body=\"%s-RigidBody\">\r\n",
        nm(name), nm(name));
    if (d->enabled != 0) {
        FUN_008a8af0(stream, "\t\t\t\t\t<technique_common>\r\n");
        FUN_008a8af0(stream,
            "\t\t\t\t\t\t<angular_velocity>%s %s\t%s</angular_velocity>\r\n",
            num(d->ang[0]), num(d->ang[1]), num(d->ang[2]));
        FUN_008a8af0(stream,
            "\t\t\t\t\t\t<velocity>%s %s\t%s</velocity>\r\n",
            num(d->lin[0]), num(d->lin[1]), num(d->lin[2]));
        FUN_008a8af0(stream, "\t\t\t\t\t</technique_common>\r\n");
    }
    FUN_008a8af0(stream, "\t\t\t\t</instance_rigid_body>\r\n");
}

/* ------------------------------------------------------------------ */
/* 0x008a6570, units.json size 320, real body 331 (see header note).
 * COLLADA node transform: <translate> from the source object's position
 * (+0x24,+0x28,+0x2c) and <rotate> from the rotation extracted out of the
 * identity-initialised 4-float frame. `indent` single spaces are emitted
 * before each line. The 4-float local at the bottom of the frame is used as a
 * "this" for the extract call (0x008a5dc0), so it is modelled as a small type.
 * If the extracted axis is (0,0,0) it is forced to (1,0,0). */
struct Frame4 {
    float v[4];
    void getRotation(float *angleOut, float *axisOut);   /* 0x008a5dc0 */
};
struct NodeSrc {
    char pad0[0x24];
    float pos[3];                                        /* 0x24 */
    void getMatrix(Frame4 *out);                         /* 0x008a5ea0 */
};

void Pool::node_transform(int indent, void *stream, void *srcp)
{
    NodeSrc *src = (NodeSrc *)srcp;
    Frame4 m;
    float rot[4];   /* rot[0] angle, rot[1..3] axis */
    int i;

    m.v[0] = 0.0f;
    m.v[1] = 0.0f;
    m.v[2] = 0.0f;
    m.v[3] = 1.0f;
    src->getMatrix(&m);
    m.getRotation(&rot[0], &rot[1]);
    if (rot[1] == 0.0f && rot[2] == 0.0f && rot[3] == 0.0f)
        rot[1] = 1.0f;
    for (i = 0; i < indent; i++)
        FUN_008a8af0(stream, g_indent_pad);
    FUN_008a8af0(stream, "<translate>%s\t%s %s</translate>\r\n",
                 num(src->pos[0]), num(src->pos[1]), num(src->pos[2]));
    for (i = 0; i < indent; i++)
        FUN_008a8af0(stream, g_indent_pad);
    FUN_008a8af0(stream, "<rotate>%s %s\t%s\t %s</rotate>\r\n",
                 num(rot[1]), num(rot[2]), num(rot[3]), num(rot[0]));
}

/* ------------------------------------------------------------------ */
/* 0x008a66c0, 720-byte body; the 28-byte switch table follows it (see header).
 * <shape> element for one collider: node transform, physics material url,
 * mass/density, the PhysX technique block (group, skinWidth, whether
 * collisions are disabled) and then a per-shape-type body driven by the
 * PhysX shape enum mapped through 0x008a6020: 0 plane, 1 sphere, 2 box,
 * 3 capsule, 4 nothing (the enum has no 4), 5/6 geometry references.
 * The 7-entry jump table sits at 0x008a6990, right after the body. */
struct ShapeDesc {
    char pad0[0x38];
    unsigned char flags;        /* 0x38: bit 4 = disable collision */
    char pad39[3];
    unsigned short group;       /* 0x3c */
    unsigned short material;    /* 0x3e (pmat index) */
    char pad40[4];
    float density;              /* 0x44 */
    float mass;                 /* 0x48: > 0 selects <mass>, else <density> */
    float skinWidth;            /* 0x4c */
    char pad50[0x1c];
    int shapeType;              /* 0x6c: PhysX geometry class */
    float geom[4];              /* 0x70: plane a,b,c,d / box / radius... */
};

void Pool::shape_element(void *stream, void *shapep, int index)
{
    ShapeDesc *s = (ShapeDesc *)shapep;
    void *ref;
    int kind;

    kind = FUN_008a6020(s->shapeType);
    FUN_008a8af0(stream, "\t\t\t\t\t<shape>\r\n");
    node_transform(12, stream, (char *)s + 8);
    FUN_008a8af0(stream,
        "\t\t\t\t\t\t<instance_physics_material url=\"#pmat%d_%d-PhysicsMaterial\"/>\r\n",
        s->material, index);
    if (s->mass > 0.0f)
        FUN_008a8af0(stream, "\t\t\t\t\t <mass>%s</mass>\r\n", num(s->mass));
    else
        FUN_008a8af0(stream, "\t\t\t\t\t <density>%s</density>\r\n",
                     num(s->density));
    FUN_008a8af0(stream, "\t\t\t\t\t <extra>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t <technique\tprofile=\"PhysX\">\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t <group>%d</group>\r\n", s->group);
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t <skinWidth>%s</skinWidth>\r\n",
                 num(s->skinWidth));
    FUN_008a8af0(stream,
        "\t\t\t\t\t\t\t <disable_collision>%s</disable_collision>\r\n",
        (s->flags & 0x10) ? "true" : "false");
    FUN_008a8af0(stream, "\t\t\t\t\t\t </technique>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t </extra>\r\n");
    switch (kind) {
    case 5:   /* convex mesh */
        ref = FUN_008d7a10(owner, *(int *)&s->geom[0]);
        if (ref != 0)
            FUN_008a8af0(stream, "\t\t\t\t\t\t<instance_geometry url=\"#%s-Mesh\"/>\r\n",
                         *(void **)ref);
        break;
    case 6:   /* triangle mesh */
        ref = FUN_008d7a90(owner, *(int *)&s->geom[0]);
        if (ref != 0)
            FUN_008a8af0(stream, "\t\t\t\t\t\t<instance_geometry url=\"#%s-Mesh\"/>\r\n",
                         *(void **)((char *)ref + 0x20));
        break;
    case 0:   /* plane */
        FUN_008a8af0(stream, "\t\t\t\t\t\t<plane>\r\n");
        FUN_008a8af0(stream,
            "\t\t\t\t\t\t\t<equation>%s %s\t%s %s</equation>\r\n",
            num(s->geom[0]), num(s->geom[1]), num(s->geom[2]), num(s->geom[3]));
        FUN_008a8af0(stream, "\t\t\t\t\t\t</plane>\r\n");
        break;
    case 1:   /* sphere */
        FUN_008a8af0(stream, "\t\t\t\t\t\t<sphere>\r\n");
        FUN_008a8af0(stream, "\t\t\t\t\t\t\t<radius>%s</radius>\r\n",
                     num(s->geom[0]));
        FUN_008a8af0(stream, "\t\t\t\t\t\t</sphere>\r\n");
        break;
    case 2:   /* box */
        FUN_008a8af0(stream, "\t\t\t\t\t\t<box>\r\n");
        FUN_008a8af0(stream,
            "\t\t\t\t\t\t\t<half_extents>%s %s\t%s</half_extents>\r\n",
            num(s->geom[0]), num(s->geom[1]), num(s->geom[2]));
        FUN_008a8af0(stream, "\t\t\t\t\t\t</box>\r\n");
        break;
    case 3:   /* capsule */
        FUN_008a8af0(stream, "\t\t\t\t\t\t<capsule>\r\n");
        FUN_008a8af0(stream, "\t\t\t\t\t\t\t<radius>%s %s</radius>\r\n",
                     num(s->geom[0]), num(s->geom[0]));
        FUN_008a8af0(stream, "\t\t\t\t\t\t\t<height>%s</height>\r\n",
                     num(s->geom[1]));
        FUN_008a8af0(stream, "\t\t\t\t\t\t</capsule>\r\n");
        break;
    }
    FUN_008a8af0(stream, "\t\t\t\t\t </shape>\r\n");
}

/* ------------------------------------------------------------------ */
/* 0x008a69b0, 189 bytes.
 * <NxJointDriveDesc id="..."> block: drive type enum (0/1/2/3) mapped to the
 * NX_D6JOINT_DRIVE_* name, then spring / damping / forceLimit floats. The
 * mapped name is passed to a format string that does not consume it, exactly
 * as the original does. */
struct DriveDesc {
    int type;               /* 0x00 */
    float spring;           /* 0x04 */
    float damping;          /* 0x08 */
    float forceLimit;       /* 0x0c */
};

void Pool::joint_drive(void *stream, const char *id, void *descp)
{
    DriveDesc *d = (DriveDesc *)descp;
    const char *type;

    FUN_008a8af0(stream, "\t\t\t\t\t<NxJointDriveDesc\tid=\"%s\">\r\n", id);
    type = "UNKNOWN";
    switch (d->type) {
    case 1:
        type = "NX_D6JOINT_DRIVE_POSITION";
        break;
    case 2:
        type = "NX_D6JOINT_DRIVE_VELOCITY";
        break;
    case 3:
        type = "NX_D6JOINT_DRIVE_POSITION+NX_D6JOINT_DRIVE_VELOCITY";
        break;
    }
    FUN_008a8af0(stream,
        "\t\t\t\t\t\t<driveType>NX_D6JOINT_DRIVE_POSITION</driveType>\r\n", type);
    FUN_008a8af0(stream, "\t\t\t\t\t\t<spring>%s</spring>\r\n", num(d->spring));
    FUN_008a8af0(stream, "\t\t\t\t\t\t<damping>%s</damping>\r\n", num(d->damping));
    FUN_008a8af0(stream, "\t\t\t\t\t\t<forceLimit>%s</forceLimit>\r\n", num(d->forceLimit));
    FUN_008a8af0(stream, "\t\t\t\t\t</NxJointDriveDesc>\r\n");
}
