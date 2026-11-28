/*
 * bank_0088 worker a5 — NXU/Collada exporter node element.
 *
 * Matched here (1 function, 154 verified bytes):
 *   0x008a7700  Pool::node_element   <node id/name> + transform + geometry ref
 *
 * MSVC 2008 SP1, /O2 /TP /MD.
 *
 * The exporter's string pool is the object in ECX:
 *   char *nm(const char *)   0x008a6260  copy, spaces -> '_' (rotating bufs)
 * The XML sink is a plain cdecl variadic writer:
 *   void FUN_008a8af0(void *stream, const char *fmt, ...)
 *
 * See work/dev/scratch/a5/ for the three near misses in this range
 * (0x008a5ab0, 0x008a6150, 0x008a77a0) and the notes in the report.
 */

extern "C" void FUN_008a8af0(void *stream, const char *fmt, ...);
extern "C" void *FUN_008d7a10(void *world, int handle);
extern "C" void *FUN_008d7a90(void *world, int handle);

struct PtrArray {
    void **begin;            /* +0x00 */
    void **end;              /* +0x04 */
    unsigned sizeBytes() const
    { return (unsigned)((char *)end - (char *)begin); }
    void *operator[](unsigned i) const { return begin[i]; }
};

struct ShapeDesc {
    char pad0[0x6c];
    int type;                /* 0x6c: PhysX geometry class */
    int geom;                /* 0x70: handle / first geometry word */
};

struct NodeDesc {
    char pad0[0x10];
    char xform[0xcc];        /* 0x10 */
    PtrArray items;          /* 0xdc */
    char pad_e4[0x14];       /* 0xe4 .. 0xf8 */
    const char *name;        /* 0xf8 */
};

struct Pool {
    void *owner;                                              /* +0x00 */
    char *nm(const char *s);                                  /* 0x008a6260 */
    char *num(float v);                                       /* 0x008a62b0 */
    void instance_rigid_body(void *stream, void *desc);       /* 0x008a6480 */
    void node_transform(int indent, void *stream, void *src); /* 0x008a6570 */

    void node_element(void *stream, void *node);              /* 0x008a7700 */
};

/* ------------------------------------------------------------------ */
/* The PhysX shape-type mapping (0x008a6020) has to be *defined in this
 * translation unit* for 0x008a7700 to match.  MSVC 2008's optimizer keeps the
 * shape pointer in EDX across the call -- legal only because it can see, in
 * the same TU, that the callee never writes EDX.  With the callee external the
 * load coalesces into the dead node register (ESI) instead and the body is one
 * instruction off (`mov (%edx),%esi` + `mov 0x6c(%esi),%eax` instead of
 * `mov (%edx),%edx` + `mov 0x6c(%edx),%eax`).  This definition is a placeholder
 * copy -- its own bytes are not registered; the call is bound to 0x008a6020 by
 * the fragment's relocation map. */
extern "C" int FUN_008a6020_a5(int x)
{
    int r = 2;
    switch (x) {
    case 33: r = 2; break;
    case 34: r = 0; break;
    case 35: r = 1; break;
    case 36: r = 3; break;
    case 40: r = 4; break;
    case 38: r = 5; break;
    case 39: r = 6; break;
    case 41: r = 7; break;
    }
    return r;
}

/* 0x008a7700, 154 bytes: one <node> element.  The id is the sanitised name
 * (a fresh rotating buffer) and the name attribute is the raw descriptor
 * string.  Then the node transform, then -- when the item list holds exactly
 * one entry -- the geometry reference for that item's shape type. */
void Pool::node_element(void *stream, void *nodep)
{
    NodeDesc *n = (NodeDesc *)nodep;

    FUN_008a8af0(stream,
                 "\t\t\t<node\tid=\"%s-Node\" name=\"%s\" type=\"NODE\">\r\n",
                 nm(n->name), n->name);
    node_transform(8, stream, n->xform);
    if ((n->items.sizeBytes() & ~3u) == 4) {
        ShapeDesc *shape = *(ShapeDesc **)n->items.begin;
        switch (FUN_008a6020_a5(shape->type)) {
        case 5:
            FUN_008d7a10(owner, shape->geom);
            break;
        case 6:
            FUN_008d7a90(owner, shape->geom);
            break;
        }
    }
    FUN_008a8af0(stream, "\t\t\t</node>\r\n");
}
