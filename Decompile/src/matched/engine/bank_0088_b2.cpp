/*
 * bank_0088 worker b2 — NXU/Collada exporter: mesh.
 *
 * Matched here (1 function, 669 verified bytes):
 *   0x008a7d90  Pool::mesh   <mesh>/<convex_mesh>, <source> positions,
 *                            <vertices>, <triangles>
 *
 * MSVC 2008 SP1, /O2 /TP /MD.
 *
 * The XML sink is a plain cdecl variadic writer:
 *   void FUN_008a8af0(void *stream, const char *fmt, ...)
 * The exporter's string pool is the object in ECX:
 *   char *num(float)          0x008a62b0  formatted float (rotating bufs)
 *
 * The counts come from typed pointer differences (the compiler folds the
 * /sizeof into a magic multiply) but are declared unsigned, which is what
 * makes the loop bounds `jbe`/`jb` while the empty check stays `je`.
 *
 * 0x008a77a0 Pool::physics_model is a 458-vs-445 near miss kept in
 * work/dev/scratch/b2/near_miss_008a77a0.cpp; see the report for the diff.
 */

extern "C" void FUN_008a8af0(void *stream, const char *fmt, ...);

struct Vec3 {
    float x, y, z;
};
struct Tri {
    int a, b, c;
};
struct Vec3Array {
    Vec3 *begin;
    Vec3 *end;
};
struct TriArray {
    Tri *begin;
    Tri *end;
};

struct Pool {
    void *owner;
    char *num(float v); /* 0x008a62b0 */

    void mesh(void *stream, const char *name, Vec3Array *pos, TriArray *tri,
              bool convex);
};

void Pool::mesh(void *stream, const char *name, Vec3Array *pos, TriArray *tri,
                bool convex)
{
    Vec3 *v = pos->begin;
    unsigned nv = pos->end - v;
    Tri *t = tri->begin;
    unsigned nt = tri->end - t;
    unsigned i;

    if (nv == 0 || nt == 0)
        return;
    if (convex)
        FUN_008a8af0(stream, "\t\t\t<convex_mesh>\r\n");
    else
        FUN_008a8af0(stream, "\t\t\t<mesh>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t<source\tid=\"%s-Position\">\r\n", name);
    FUN_008a8af0(stream,
                 "\t\t\t\t\t<float_array count=\"%d\"\tid=\"%s-Position-array\">\r\n",
                 nv * 3, name);
    FUN_008a8af0(stream, "\t\t\t\t\t\t");
    for (i = 0; i < nv; i++) {
        Vec3 *p = &v[i];
        FUN_008a8af0(stream, "%s %s\t%s\t", num(p->x), num(p->y), num(p->z));
        if ((i + 1) % 4 == 0 && i + 1 < nv) {
            FUN_008a8af0(stream, "\r\n");
            FUN_008a8af0(stream, "\t\t\t\t\t\t");
        }
    }
    FUN_008a8af0(stream, "\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t</float_array>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t<technique_common>\r\n");
    FUN_008a8af0(stream,
                 "\t\t\t\t\t\t<accessor\tcount=\"%d\" source=\"#%s-Position-array\" stride=\"3\">\r\n",
                 nv, name);
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t<param name=\"X\"\ttype=\"float\"/>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t<param name=\"Y\"\ttype=\"float\"/>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t\t<param name=\"Z\"\ttype=\"float\"/>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t\t</accessor>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t\t </technique_common>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t </source>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t<vertices\tid=\"%s-Vertex\">\r\n", name);
    FUN_008a8af0(stream,
                 "\t\t\t\t\t<input semantic=\"POSITION\" source=\"#%s-Position\"/>\r\n",
                 name);
    FUN_008a8af0(stream, "\t\t\t\t</vertices>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t<triangles material=\"Material\" count=\"%d\">\r\n",
                 nt);
    FUN_008a8af0(stream,
                 "\t\t\t\t\t<input offset=\"0\"\tsemantic=\"VERTEX\"\tsource=\"#%s-Vertex\"/>\r\n",
                 name);
    FUN_008a8af0(stream, "\t\t\t\t <p>");
    for (i = 0; i < nt; i++) {
        Tri *q = &t[i];
        FUN_008a8af0(stream, "%d %d\t%d\t", q->a, q->b, q->c);
        if ((i + 1) % 4 == 0) {
            FUN_008a8af0(stream, "\r\n");
            FUN_008a8af0(stream, "\t\t\t\t ");
        }
    }
    FUN_008a8af0(stream, "</p>\r\n");
    FUN_008a8af0(stream, "\t\t\t\t</triangles>\r\n");
    if (convex)
        FUN_008a8af0(stream, "\t\t\t</convex_mesh>\r\n");
    else
        FUN_008a8af0(stream, "\t\t\t</mesh>\r\n");
}
