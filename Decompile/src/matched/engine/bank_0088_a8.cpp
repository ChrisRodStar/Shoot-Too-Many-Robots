/*
 * bank_0088 (worker a8): NxuStream2 schema readers at the tail of the
 * C7x/B7x descriptor family.
 *
 * Every body here is `Desc::read(XW8 *p, int id)` with the descriptor in ECX
 * and the schema stream as the first stack argument (ret 8).  They follow the
 * same template as the x4 writers one range earlier:
 *
 *     p->head(this);                 // only for the shape family
 *     if (p->begin(kind, id)) {      // kind = NXU class id
 *         p->fE(&field, "name", 1);  // add a field to the schema
 *         ...
 *         if (p->bin98) {            // +0x98: "binary" (non-textual) mode
 *             int t; p->fB(&t, "flags", 0); flags = t;
 *         } else if (p->begin(0x1c, (int)"flags")) {
 *             flags = 0;             // text mode: scan the enum names
 *             for (int i = 0; i < 0x20; i++) { ... flags |= 1 << i; }
 *             p->end();
 *         }
 *         base(p, 0);                // shape family chains to CW8::sub
 *         p->end();
 *     }
 *
 * The XW8 overloads are the same eight add/get helpers the x4 file uses, so
 * the names and the 0x98/0xad15ca layout are kept identical:
 *
 *   fS 0x008d8d30 short   fB 0x008d8d80 int        fC 0x008d8ce0 bool
 *   fI 0x008d8dd0 int     fE 0x008d8e20 string     fF 0x008d8f30 vec3
 *   fG 0x008d9000 pose    head 0x008d7490          begin 0x008d96a0
 *
 * (fB and fC both store four bytes in these bodies; they differ only in the
 * stream's per-type encoding, so every caller passes an `int` temporary.)
 *
 * ---------------------------------------------------------------------
 * The `1 << i` flag scan.  The mask has to stay live across two calls (the
 * DUMMY filter and the field add) *and* across the back edge, so MSVC parks it
 * in a callee-saved register and strength-reduces the shift to `rol reg,1`
 * rather than `add reg,reg`.  Which of the two spare callee-saved registers
 * holds the mask and which holds the name is the whole match: the original
 * always ends up with mask->EDI (or the reused EBX zero register) and
 * name->ESI/EBP, and everything else in the body is already identical.
 *
 * The flip comes from calling `strstr` directly.  Writing the filter as
 * `g_9cc490(nm, "DUMMY")` through an `int (*)(const char*, const char*)`
 * pointer produces byte-identical *instructions* but MSVC's model of the
 * imported CRT function is what makes it allocate the loop the original way.
 * Six of these seven bodies differ from a match by exactly those two
 * registers until the prototype is visible; see work/dev/scratch/a8/.
 * ---------------------------------------------------------------------
 */

#include <string.h>

struct XW8 {
    char pad0[0x98];
    char bin98;
    void head(void *);
    bool begin(int kind, int id);
    void fS(void *dst, const char *name, int flags);       /* 0x008d8d30 */
    void fB(void *dst, const char *name, int flags);       /* 0x008d8d80 */
    void fC(void *dst, const char *name, int flags);       /* 0x008d8ce0 */
    void fI(void *dst, const char *name, int flags);       /* 0x008d8dd0 */
    void fE(void *dst, const char *name, int flags);       /* 0x008d8e20 */
    void fF(void *dst, const char *name, int flags);       /* 0x008d8f30 */
    void fG(void *dst, const char *name, int flags);       /* 0x008d9000 */
    void end();
};

/* `strstr` is called directly: the original imports it from MSVCR90 and
 * MSVC's knowledge of the CRT prototype is what flips the loop's callee-saved
 * register pair (mask->EDI, name->ESI) to the original colours. */

/* enum-name <-> value helpers that are already matched in this bank. */
extern "C" bool FUN_008ab800(char *name, unsigned int *out);   /* 0x008ab800 */
extern "C" bool FUN_008ac7f0(char *name, unsigned int *out);   /* 0x008ac7f0 */
extern "C" const char *FUN_008ab8a0(int bit);                  /* 0x008ab8a0 */
extern "C" const char *FUN_008ab9f0(int bit);                  /* 0x008ab9f0 */
extern "C" const char *FUN_008ac620(int bit);                  /* 0x008ac620 */

/* ================================================================== */
/* Mesh data blocks: the two flags the mesh descriptor knows about.    */
/* ================================================================== */

static __forceinline const char *meshFlagName(unsigned bit)
{
    switch (bit) {
    case 1: return "NX_MESH_SMOOTH_SPHERE_COLLISIONS";
    case 2: return "NX_MESH_DOUBLE_SIDED";
    default: return 0;
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b2430: NxConvexMeshDesc / NxTriangleMeshDesc mesh-data block.  */

struct MeshDesc {
    char pad0[0x70];
    const char *mMeshData;      /* 0x70 */
    int meshFlags;              /* 0x74 */
    void sub(XW8 *p, int id);   /* 0x008b1d80, the CW8 shape base */
    void read(XW8 *p, int id);
};

void MeshDesc::read(XW8 *p, int id)
{
    p->head(this);
    if (p->begin(0x26, id)) {
        p->fE(&mMeshData, "mMeshData", 1);
        if (p->bin98) {
            int t;
            p->fB(&t, "meshFlags", 0);
            meshFlags = t;
        } else if (p->begin(0x25, (int)"meshFlags")) {
            meshFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = meshFlagName(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    meshFlags |= 1 << i;
            }
            p->end();
        }
        sub(p, 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b25a0: the same block plus a mesh paging mode at 0x78.         */

struct MeshDesc2 {
    char pad0[0x70];
    const char *mMeshData;      /* 0x70 */
    int meshFlags;              /* 0x74 */
    unsigned meshPagingMode;    /* 0x78 */
    void sub(XW8 *p, int id);   /* 0x008b1d80 */
    void read(XW8 *p, int id);
};

void MeshDesc2::read(XW8 *p, int id)
{
    p->head(this);
    if (p->begin(0x27, id)) {
        p->fE(&mMeshData, "mMeshData", 1);
        if (p->bin98) {
            int t;
            p->fB(&t, "meshFlags", 0);
            meshFlags = t;
        } else if (p->begin(0x25, (int)"meshFlags")) {
            meshFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = meshFlagName(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    meshFlags |= 1 << i;
            }
            p->end();
        }
        if (p->bin98) {
            int t;
            p->fB(&t, "meshPagingMode", 0);
            meshPagingMode = t;
        } else {
            const char *t = 0;
            p->fE(&t, "meshPagingMode", 0);
            FUN_008ac7f0((char *)t, &meshPagingMode);
        }
        sub(p, 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b2ae0: NxHeightFieldShapeDesc.                                 */

struct HeightFieldDesc {
    char pad0[0x70];
    const char *mHeightField;      /* 0x70 */
    float heightScale;             /* 0x74 */
    float rowScale;                /* 0x78 */
    float columnScale;             /* 0x7c */
    short materialIndexHighBits;   /* 0x80 */
    short holeMaterial;            /* 0x82 */
    int meshFlags;                 /* 0x84 */
    void sub(XW8 *p, int id);      /* 0x008b1d80 */
    void read(XW8 *p, int id);
};

void HeightFieldDesc::read(XW8 *p, int id)
{
    p->head(this);
    if (p->begin(0x29, id)) {
        p->fE(&mHeightField, "mHeightField", 1);
        p->fI(&heightScale, "heightScale", 0);
        p->fI(&rowScale, "rowScale", 0);
        p->fI(&columnScale, "columnScale", 0);
        p->fS(&materialIndexHighBits, "materialIndexHighBits", 0);
        p->fS(&holeMaterial, "holeMaterial", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "meshFlags", 0);
            meshFlags = t;
        } else if (p->begin(0x25, (int)"meshFlags")) {
            meshFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = meshFlagName(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    meshFlags |= 1 << i;
            }
            p->end();
        }
        sub(p, 0);
        p->end();
    }
}

/* ================================================================== */
/* Wheel shape: two nested NxSpringDesc / NxTireFunctionDesc blocks.   */
/* ================================================================== */

struct SpringPart {
    int spring, damper, targetValue;
    void write(XW8 *p, const char *name);   /* 0x008b1580 */
};

struct FrictionPart {
    int extremumSlip, extremumValue, asymptoteSlip, asymptoteValue;
    int stiffnessFactor;
    int pad14;                              /* the descriptor slots are 0x18 */
    void write(XW8 *p, const char *name);   /* 0x008b1c90 */
};

/* ------------------------------------------------------------------ */
/* 0x008b2760: NxWheelShapeDesc.                                       */

struct WheelDesc {
    char pad0[0x70];
    float radius;                /* 0x70 */
    float suspensionTravel;      /* 0x74 */
    SpringPart suspension;       /* 0x78 */
    int pad84;                   /* 0x84 */
    FrictionPart longitudal;     /* 0x88 */
    FrictionPart lateral;        /* 0xa0 */
    float inverseWheelMass;      /* 0xb8 */
    int wheelFlags;              /* 0xbc */
    float motorTorque;           /* 0xc0 */
    float brakeTorque;           /* 0xc4 */
    float steerAngle;            /* 0xc8 */
    void sub(XW8 *p, int id);    /* 0x008b1d80 */
    void read(XW8 *p, int id);
};

void WheelDesc::read(XW8 *p, int id)
{
    p->head(this);
    if (p->begin(0x28, id)) {
        p->fI(&radius, "radius", 0);
        p->fI(&suspensionTravel, "suspensionTravel", 0);
        suspension.write(p, "suspension");
        longitudal.write(p, "longitudalTireForceFunction");
        lateral.write(p, "lateralTireForceFunction");
        p->fI(&inverseWheelMass, "inverseWheelMass", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "wheelFlags", 0);
            wheelFlags = t;
        } else if (p->begin(0x1f, (int)"wheelFlags")) {
            wheelFlags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008ac620(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    wheelFlags |= 1 << i;
            }
            p->end();
        }
        p->fI(&motorTorque, "motorTorque", 0);
        p->fI(&brakeTorque, "brakeTorque", 0);
        p->fI(&steerAngle, "steerAngle", 0);
        sub(p, 0);
        p->end();
    }
}

/* ================================================================== */
/* Body and material descriptors (no shape base to chain to).          */
/* ================================================================== */

/* ------------------------------------------------------------------ */
/* 0x008b1910: NxBodyDesc.                                             */

struct BodyDesc {
    float massLocalPose[12];   /* 0x00 */
    float massSpaceInertia[3]; /* 0x30 */
    float mass;                /* 0x3c */
    float linearVelocity[3];   /* 0x40 */
    float angularVelocity[3];  /* 0x4c */
    float wakeUpCounter;       /* 0x58 */
    float linearDamping;       /* 0x5c */
    float angularDamping;      /* 0x60 */
    float maxAngularVelocity;  /* 0x64 */
    float CCDMotionThreshold;  /* 0x68 */
    int flags;                 /* 0x6c */
    float sleepLinearVelocity; /* 0x70 */
    float sleepAngularVelocity;/* 0x74 */
    int solverIterationCount;  /* 0x78 */
    float contactReportThreshold; /* 0x7c */
    float sleepEnergyThreshold;   /* 0x80 */
    float sleepDamping;           /* 0x84 */
    void read(XW8 *p, int id);
};

void BodyDesc::read(XW8 *p, int id)
{
    if (p->begin(0x19, id)) {
        p->fG(massLocalPose, "massLocalPose", 0);
        p->fF(massSpaceInertia, "massSpaceInertia", 0);
        p->fI(&mass, "mass", 0);
        p->fF(linearVelocity, "linearVelocity", 0);
        p->fF(angularVelocity, "angularVelocity", 0);
        p->fI(&wakeUpCounter, "wakeUpCounter", 0);
        p->fI(&linearDamping, "linearDamping", 0);
        p->fI(&angularDamping, "angularDamping", 0);
        p->fI(&maxAngularVelocity, "maxAngularVelocity", 0);
        p->fI(&CCDMotionThreshold, "CCDMotionThreshold", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "flags", 0);
            flags = t;
        } else if (p->begin(0x18, (int)"flags")) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008ab9f0(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    flags |= 1 << i;
            }
            p->end();
        }
        p->fI(&sleepLinearVelocity, "sleepLinearVelocity", 0);
        p->fI(&sleepAngularVelocity, "sleepAngularVelocity", 0);
        p->fB(&solverIterationCount, "solverIterationCount", 0);
        p->fI(&contactReportThreshold, "contactReportThreshold", 0);
        p->fI(&sleepEnergyThreshold, "sleepEnergyThreshold", 0);
        p->fI(&sleepDamping, "sleepDamping", 0);
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b1630: NxMaterialDesc.                                         */

struct MaterialDesc {
    const char *mId;              /* 0x00 */
    const char *mUserProperties;  /* 0x04 */
    int mHasSpring;               /* 0x08 */
    short mMaterialIndex;         /* 0x0c */
    short pad0e;
    float dynamicFriction;        /* 0x10 */
    float staticFriction;         /* 0x14 */
    float restitution;            /* 0x18 */
    float dynamicFrictionV;       /* 0x1c */
    float staticFrictionV;        /* 0x20 */
    unsigned frictionCombineMode; /* 0x24 */
    unsigned restitutionCombineMode; /* 0x28 */
    float dirOfAnisotropy[3];     /* 0x2c */
    int flags;                    /* 0x38 */
    SpringPart spring;            /* 0x3c */
    void read(XW8 *p, int id);
};

void MaterialDesc::read(XW8 *p, int id)
{
    if (p->begin(0x17, id)) {
        p->fE(&mId, "mId", 1);
        p->fE(&mUserProperties, "mUserProperties", 1);
        p->fC(&mHasSpring, "mHasSpring", 1);
        p->fS(&mMaterialIndex, "mMaterialIndex", 1);
        p->fI(&dynamicFriction, "dynamicFriction", 0);
        p->fI(&staticFriction, "staticFriction", 0);
        p->fI(&restitution, "restitution", 0);
        p->fI(&dynamicFrictionV, "dynamicFrictionV", 0);
        p->fI(&staticFrictionV, "staticFrictionV", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "frictionCombineMode", 0);
            frictionCombineMode = t;
        } else {
            const char *t = 0;
            p->fE(&t, "frictionCombineMode", 0);
            FUN_008ab800((char *)t, &frictionCombineMode);
        }
        if (p->bin98) {
            int t;
            p->fB(&t, "restitutionCombineMode", 0);
            restitutionCombineMode = t;
        } else {
            const char *t = 0;
            p->fE(&t, "restitutionCombineMode", 0);
            FUN_008ab800((char *)t, &restitutionCombineMode);
        }
        p->fF(dirOfAnisotropy, "dirOfAnisotropy", 0);
        if (p->bin98) {
            int t;
            p->fB(&t, "flags", 0);
            flags = t;
        } else if (p->begin(0x15, (int)"flags")) {
            flags = 0;
            for (int i = 0; i < 0x20; i++) {
                int bit = 1 << i;
                const char *nm = FUN_008ab8a0(bit);
                if (!nm)
                    break;
                if (strstr(nm, "DUMMY"))
                    continue;
                int on = 0;
                p->fC(&on, nm, 0);
                if (on)
                    flags |= 1 << i;
            }
            p->end();
        }
        if (mHasSpring)
            spring.write(p, "mSpring");
        p->end();
    }
}

/* ------------------------------------------------------------------ */
/* 0x008b3470: NxD6JointDriveDesc (kind 0x32, nested flags 0x31).      */

static __forceinline const char *driveTypeName(unsigned bit)
{
    switch (bit) {
    case 1: return "NX_D6JOINT_DRIVE_POSITION";
    case 2: return "NX_D6JOINT_DRIVE_VELOCITY";
    default: return 0;
    }
}

struct DriveDesc {
    unsigned driveType;   /* 0x00 */
    float spring;         /* 0x04 */
    float damping;        /* 0x08 */
    float forceLimit;     /* 0x0c */
    void read(XW8 *p, int id);
};

void DriveDesc::read(XW8 *p, int id)
{
    if (!p->begin(0x32, id))
        return;
    if (p->bin98) {
        int t;
        p->fB(&t, "driveType", 0);
        driveType = t;
    } else if (p->begin(0x31, (int)"driveType")) {
        driveType = 0;
        for (int i = 0; i < 0x20; i++) {
            int bit = 1 << i;
            const char *nm = driveTypeName(bit);
            if (!nm)
                break;
            if (strstr(nm, "DUMMY"))
                continue;
            int on = 0;
            p->fC(&on, nm, 0);
            if (on)
                driveType |= 1 << i;
        }
        p->end();
    }
    p->fI(&spring, "spring", 0);
    p->fI(&damping, "damping", 0);
    p->fI(&forceLimit, "forceLimit", 0);
    p->end();
}
