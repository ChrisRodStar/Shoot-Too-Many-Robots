/*
 * bank_0088 worker a2 — NXU/Collada physics exporter, top-level document
 * writer (NXU_ColladaExport.cpp).
 *
 * Matched here:
 *   0x008a8030  Pool::export_collada — the whole <COLLADA> document:
 *               header/asset, actor+joint name interning, geometry,
 *               visual scenes, physics materials/models/scenes, gravity,
 *               and the intern-pool teardown.  1,853-byte unit; the real
 *               body is 1,887 bytes (0x008a8030..0x008a878f), so the unit
 *               stops 34 bytes short of the epilogue (the verifier reports
 *               that as "compiler table after unit (+34 bytes)" and checks
 *               the overhang against the image).
 *
 * Recovered structure (offsets are what the code touches):
 *   SceneDesc  geoms1 0x2c {name@0,pos@8,tris@0x14}, geoms2 0x38
 *              {pos@0,tris@0xc,name@0x20}, nodes 0x74, instances 0x80
 *   NodeDesc   gravity 0x4c, materials 0xf0, actors 0xfc, joints 0x108
 *   actors carry the interned name at +0xf8, joints at +0x94
 *   interning pool: head 0x00c133ac, count 0x00c133b0, cap 0x00c133b4
 *                  (Pool::iname fills it, this function frees it again)
 *
 * Codegen note that decided the match: the actor and joint loops each
 * declare their own count (`na`, `nj`).  Reusing one variable for both
 * loops is byte-identical instruction-wise but rotates three stack slots
 * (the outer count moves from the third argument home to a frame slot and
 * the two inner temps swap), so keep them separate.
 *
 * Callees (all thiscall members of the exporter pool unless noted):
 *   0x008a63d0  Pool::iname(const char *, int, int)   interned name, /GS
 *   0x008a62b0  Pool::num(float)                      float -> text
 *   0x008a7550  Pool::library_materials(void *)
 *   0x008a7d90  Pool::mesh(void *, const char *, void *, void *, char)
 *   0x008a7970  Pool::visual_scene(void *, void *, int)
 *   0x008a6570  Pool::node_transform(int, void *, void *)
 *   0x008a7460  Pool::physics_material(void *, void *, int, int)
 *   0x008a79e0  Pool::rigid_body(void *, void *, int)
 *   0x008a6a70  Pool::physics_joint(void *, void *, int, void *)
 *   0x008a77a0  Pool::physics_model(void *, void *, int)
 *   0x008a8af0  cdecl variadic XML sink: FUN_008a8af0(stream, fmt, ...)
 *   0x008d7990  cdecl int FUN_008d7990(scene, name, int *handle)
 *   0x00821090  cdecl void FUN_00821090(void *)       free
 */

extern "C" void FUN_008a8af0(void *stream, const char *fmt, ...);
extern "C" int FUN_008d7990(void *scene, const char *name, int *handle);
extern "C" void FUN_00821090(void *p);

/* Global string-interning pool: singly linked list of allocations plus two
 * counters.  The exporter fills it via Pool::iname() and frees it here. */
extern "C" void *g_internHead;   /* 0x00c133ac */
extern "C" int g_internCount;    /* 0x00c133b0 */
extern "C" int g_internCap;      /* 0x00c133b4 */

/* Growable pointer array (NXU's NxArray look-alike). */
struct PtrArray {
    void **begin;            /* +0x00 */
    void **end;              /* +0x04 */
    __forceinline unsigned sizeBytes() const
    { return (unsigned)((char *)end - (char *)begin); }
    __forceinline unsigned count() const
    { return (unsigned)((int)((char *)end - (char *)begin) >> 2); }
    __forceinline int icount() const
    { return (int)((char *)end - (char *)begin) >> 2; }
    __forceinline void *operator[](unsigned i) const { return begin[i]; }
};

struct SceneDesc {
    char pad00[0x2c];
    PtrArray geoms1;         /* 0x2c: name@0, pos@8, tris@0x14 */
    char pad34[0x4];
    PtrArray geoms2;         /* 0x38: pos@0, tris@0xc, name@0x20 */
    char pad40[0x34];
    PtrArray nodes;          /* 0x74 */
    char pad7c[0x4];
    PtrArray instances;      /* 0x80 */
};

struct NodeDesc {
    char pad00[0x4c];
    float gravity[3];        /* 0x4c */
    char pad58[0x98];        /* 0x58 .. 0xf0 */
    PtrArray materials;      /* 0xf0 */
    char padF8[0x4];
    PtrArray actors;         /* 0xfc */
    char pad104[0x4];
    PtrArray joints;         /* 0x108 */
};

struct JointDesc {
    char pad00[0x94];
    const char *name;        /* 0x94 */
};

struct ActorNameDesc {
    char pad00[0xf8];
    const char *name;        /* 0xf8 */
};

struct Pool {
    void *scene;                                                  /* +0x00 */
    char *iname(const char *prefix, int a, int b);                 /* 0x008a63d0 */
    char *num(float v);                                           /* 0x008a62b0 */
    void library_materials(void *stream);                         /* 0x008a7550 */
    void mesh(void *stream, const char *name, void *pos,
              void *tris, char convex);                           /* 0x008a7d90 */
    void visual_scene(void *stream, void *node, int index);       /* 0x008a7970 */
    void node_transform(int indent, void *stream, void *src);     /* 0x008a6570 */
    void physics_material(void *stream, void *desc, int a, int b);/* 0x008a7460 */
    void rigid_body(void *stream, void *desc, int index);         /* 0x008a79e0 */
    void physics_joint(void *stream, void *joint, int index,
                       void *node);                               /* 0x008a6a70 */
    void physics_model(void *stream, void *node, int index);      /* 0x008a77a0 */
};

extern "C" bool __fastcall FUN_008a8030(Pool *self, int unused,
                                        SceneDesc *scenep, void *stream,
                                        const char *srcData);

/* ------------------------------------------------------------------ */
/* 0x008a8030, 1853-byte unit (real body 1887 bytes). */
bool __fastcall FUN_008a8030(Pool *self, int unused, SceneDesc *scenep,
                             void *stream, const char *srcData)
{
    int i, j;

    (void)unused;

    self->scene = scenep;

    FUN_008a8af0(stream, "<?xml\tversion=\"1.0\"\tencoding=\"utf-8\"?>\r\n");
    FUN_008a8af0(stream,
                 "<COLLADA version=\"1.4.0\" xmlns=\"http://www.collada.org/2005/11/COLLADASchema\">\r\n");
    FUN_008a8af0(stream, "\t<asset>\r\n");
    FUN_008a8af0(stream, "\t\t<contributor>\r\n");
    FUN_008a8af0(stream,
                 "\t\t\t<author>NxuStream2 converter - http://www.nvidia.com</author>\r\n");
    FUN_008a8af0(stream,
                 "\t\t\t<authoring_tool>PhysX\tRocket,\tPhysX\tViewer,\tor CreateDynamics</authoring_tool>\r\n");
    FUN_008a8af0(stream,
                 "\t\t\t<comments>questions\tto:\tjratcliff@ageia.com</comments>\r\n");
    FUN_008a8af0(stream, "\t\t\t<source_data>%s</source_data>\r\n", srcData);
    FUN_008a8af0(stream, "\t\t</contributor>\r\n");
    FUN_008a8af0(stream, "\t\t<unit\tmeter=\"1\"\tname=\"meter\"/>\r\n");
    FUN_008a8af0(stream, "\t\t<up_axis>Y_UP</up_axis>\r\n");
    FUN_008a8af0(stream, "\t</asset>\r\n");

    /* Intern one stable name per actor and per joint: "Actor<idx>[_<scene>]". */
    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++) {
            NodeDesc *node = (NodeDesc *)scenep->nodes[i];
            int na = node->actors.icount();
            for (j = 0; j < na; j++) {
                ActorNameDesc *a = (ActorNameDesc *)node->actors[j];
                a->name = self->iname("Actor", i, j);
            }
            int nj = node->joints.icount();
            for (j = 0; j < nj; j++) {
                JointDesc *jt = (JointDesc *)node->joints[j];
                jt->name = self->iname("Joint", i, j);
            }
        }
    }

    self->library_materials(stream);
    FUN_008a8af0(stream, "\t<library_geometries>\r\n");
    for (unsigned k = 0; k < scenep->geoms1.count(); k++) {
        char *m = (char *)scenep->geoms1[k];
        FUN_008a8af0(stream,
                     "\t\t<geometry\tid=\"%s-Mesh\" name=\"%s-Mesh\">\r\n",
                     *(char **)m, *(char **)m);
        self->mesh(stream, *(char **)m, m + 8, m + 0x14, 1);
        FUN_008a8af0(stream, "\t\t</geometry>\r\n");
    }
    for (unsigned k = 0; k < scenep->geoms2.count(); k++) {
        char *m = (char *)scenep->geoms2[k];
        FUN_008a8af0(stream,
                     "\t\t<geometry\tid=\"%s-Mesh\" name=\"%s-Mesh\">\r\n",
                     *(char **)(m + 0x20), *(char **)(m + 0x20));
        self->mesh(stream, *(char **)(m + 0x20), m, m + 0xc, 0);
        FUN_008a8af0(stream, "\t\t</geometry>\r\n");
    }
    FUN_008a8af0(stream, "\t</library_geometries>\r\n");
    FUN_008a8af0(stream, "\t<library_visual_scenes>\r\n");

    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++)
            self->visual_scene(stream, scenep->nodes[i], i);
    }

    if ((scenep->instances.sizeBytes() & 0xfffffffc) != 0) {
        FUN_008a8af0(stream,
                     "\t\t<visual_scene\tid=\"SceneInstances\"\tname=\"SceneInstances\">\r\n");
        for (unsigned k = 0; k < scenep->instances.count(); k++) {
            char *inst = (char *)scenep->instances[k];
            FUN_008a8af0(stream,
                         "\t\t\t<node\tid=\"SceneInstance%d-Node\"\tname=\"%s\"\ttype=\"NODE\">\r\n",
                         k, *(char **)(inst + 8));
            self->node_transform(8, stream, inst + 0xc);
            FUN_008a8af0(stream, "\t\t\t</node>\r\n");
        }
        FUN_008a8af0(stream, "\t\t\t</visual_scene>\r\n");
    }
    FUN_008a8af0(stream, "\t</library_visual_scenes>\r\n");
    FUN_008a8af0(stream, "\t<library_physics_materials>\r\n");

    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++) {
            NodeDesc *node = (NodeDesc *)scenep->nodes[i];
            int nm = node->materials.icount();
            for (j = 0; j < nm; j++)
                self->physics_material(stream, node->materials[j], i, j);
        }
    }
    FUN_008a8af0(stream, "\t</library_physics_materials>\r\n");
    FUN_008a8af0(stream, "\t<library_physics_models>\r\n");

    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++) {
            FUN_008a8af0(stream,
                         "\t\t<physics_model id=\"Scene%d-PhysicsModel\">\r\n", i);
            NodeDesc *node = (NodeDesc *)scenep->nodes[i];
            int nb = node->actors.icount();
            for (j = 0; j < nb; j++)
                self->rigid_body(stream, node->actors[j], i);
            nb = node->joints.icount();
            for (j = 0; j < nb; j++)
                self->physics_joint(stream, node->joints[j], i, node);
            FUN_008a8af0(stream, "\t\t</physics_model>\r\n");
        }
    }

    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++)
            self->physics_model(stream, scenep->nodes[i], i);
    }
    FUN_008a8af0(stream, "\t</library_physics_models>\r\n");
    FUN_008a8af0(stream, "\t<library_physics_scenes>\r\n");
    FUN_008a8af0(stream,
                 "\t\t<physics_scene id=\"SceneInstances-Physics\">\r\n");

    if ((scenep->instances.sizeBytes() & 0xfffffffc) != 0) {
        for (unsigned k = 0; k < scenep->instances.count(); k++) {
            char *inst = (char *)scenep->instances[k];
            int handle;
            if (FUN_008d7990(self->scene, *(char **)(inst + 8), &handle))
                FUN_008a8af0(stream,
                             "\t\t\t<instance_physics_model\turl=\"#Scene%d-PhysicsInstance\" parent=\"#SceneInstance%d-Node\"/>\r\n",
                             handle, k);
        }
    } else {
        for (unsigned k = 0; k < scenep->nodes.count(); k++)
            FUN_008a8af0(stream,
                         "\t\t\t<instance_physics_model\turl=\"#Scene%d-PhysicsInstance\"/>\r\n",
                         k);
    }

    /* Gravity comes from the first node's vector; the fallback is earth g. */
    {
        float gv[3];
        gv[0] = 0.0f;
        gv[1] = -9.8f;
        gv[2] = 0.0f;
        if ((scenep->nodes.sizeBytes() & 0xfffffffc) != 0) {
            float *g = (float *)((char *)scenep->nodes[0] + 0x4c);
            gv[0] = g[0];
            gv[1] = g[1];
            gv[2] = g[2];
        }
        FUN_008a8af0(stream, "\t\t\t<technique_common>\r\n");
        FUN_008a8af0(stream, "\t\t\t\t<gravity>%s\t%s %s</gravity>\r\n",
                     self->num(gv[0]), self->num(gv[1]), self->num(gv[2]));
    }
    FUN_008a8af0(stream, "\t\t\t</technique_common>\r\n");
    FUN_008a8af0(stream, "\t\t</physics_scene>\r\n");
    FUN_008a8af0(stream, "\t</library_physics_scenes>\r\n");
    FUN_008a8af0(stream, "\t<scene>\r\n");
    FUN_008a8af0(stream,
                 "\t\t<instance_physics_scene\turl=\"#SceneInstances-Physics\"/>\r\n");
    FUN_008a8af0(stream, "\t</scene>\r\n");

    /* Drop the interned names again so the next export starts clean. */
    {
        int n = scenep->nodes.icount();
        for (i = 0; i < n; i++) {
            NodeDesc *node = (NodeDesc *)scenep->nodes[i];
            int na = node->actors.icount();
            for (j = 0; j < na; j++)
                ((ActorNameDesc *)node->actors[j])->name = 0;
        }
    }
    FUN_008a8af0(stream, "</COLLADA>\r\n");

    {
        void *p = g_internHead;
        while (p != 0) {
            void *next = *(void **)p;
            FUN_00821090(p);
            p = next;
        }
    }
    g_internHead = 0;
    g_internCount = 0;
    g_internCap = 0;
    return 1;
}
