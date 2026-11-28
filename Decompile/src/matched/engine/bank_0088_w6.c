/*
 * bank_0088: PhysX descriptor setToDefault bodies plus a few small
 * vector/matrix comparison helpers.
 *
 * The originals are C++ member functions: `this` arrives in ECX, so each body
 * is written as __fastcall with a dummy second parameter and the file is
 * compiled as C++ (/TP) so that inline member calls use the original
 * convention.
 *
 * Descriptor layouts recovered from the stores:
 *   NxForceFieldShapeDesc family
 *     0x00 vtable
 *     0x04 unknown word (left untouched by setToDefault)
 *     0x08 NxMat33 rotation (identity)
 *     0x2c NxVec3 translation (zero)
 *     0x38, 0x3c pointer words (name/userData, zeroed)
 *     0x40.. derived members (half extents / radius / height / shape ptr)
 *
 * A few word clears are marked `volatile`: the original compiler kept them at
 * a specific point in the store stream (between float stores), and a plain
 * assignment is hoisted to the top of the body, which no longer matches.
 */

#include <math.h>

/* ------------------------------------------------------------------ */
/* NxForceFieldShapeDesc family                                        */
/* ------------------------------------------------------------------ */

struct Mat33 {
    float m[3][3];
};

struct Mat34 {
    Mat33 M;                /* 0x00 */
    float t[3];             /* 0x24 */
};

/* Base shape descriptor: pose at 0x08, two pointer words at 0x38/0x3c. */
struct ShapeDesc {
    void *vtbl;             /* 0x00 */
    unsigned int f04;       /* 0x04 */
    Mat34 pose;             /* 0x08 */
    unsigned int a38;       /* 0x38 */
    unsigned int a3c;       /* 0x3c */
};

struct BoxShapeDesc {
    void *vtbl;
    unsigned int f04;
    Mat34 pose;
    unsigned int a38;
    unsigned int a3c;
    float dims[3];          /* 0x40: half extents */
};

struct ConvexShapeDesc {
    void *vtbl;
    unsigned int f04;
    Mat34 pose;
    unsigned int a38;
    unsigned int a3c;
    unsigned int a40;       /* 0x40 */
};

#define POSE_IDENTITY(s) \
    (s)->pose.M.m[0][0] = 1.0f; (s)->pose.M.m[0][1] = 0.0f; \
    (s)->pose.M.m[0][2] = 0.0f; \
    (s)->pose.M.m[1][0] = 0.0f; (s)->pose.M.m[1][1] = 1.0f; \
    (s)->pose.M.m[1][2] = 0.0f; \
    (s)->pose.M.m[2][0] = 0.0f; (s)->pose.M.m[2][1] = 0.0f; \
    (s)->pose.M.m[2][2] = 1.0f

#define POSE_ZERO_T(s) \
    (s)->pose.t[0] = (s)->pose.t[1] = (s)->pose.t[2] = 0.0f

/* 008a90b0: NxForceFieldShapeDesc::setToDefault */
void __fastcall FUN_008a90b0(ShapeDesc *self, int unused)
{
    (void)unused;
    POSE_IDENTITY(self);
    self->a38 = self->a3c = 0;
    POSE_ZERO_T(self);
}

/* 008a9190: NxBoxForceFieldShapeDesc::setToDefault */
void __fastcall FUN_008a9190(BoxShapeDesc *self, int unused)
{
    (void)unused;
    POSE_IDENTITY(self);
    self->a38 = self->a3c = 0;
    POSE_ZERO_T(self);
    self->dims[0] = 1.0f;
    self->dims[1] = 1.0f;
    self->dims[2] = 1.0f;
}

struct SphereShapeDesc : ShapeDesc {
    float radius;
};

struct CapsuleShapeDesc : ShapeDesc {
    float radius;
    float height;
};

static __forceinline void resetShapePose(ShapeDesc *self)
{
    volatile Mat34 &pose = self->pose;
    pose.M.m[0][0] = 1.0f;
    pose.M.m[0][1] = 0.0f;
    pose.M.m[0][2] = 0.0f;
    pose.M.m[1][0] = 0.0f;
    pose.M.m[1][2] = 0.0f;
    pose.M.m[2][0] = 0.0f;
    pose.M.m[2][1] = 0.0f;
    pose.M.m[1][1] = 1.0f;
    pose.M.m[2][2] = 1.0f;
    pose.t[2] = 0.0f;
    pose.t[1] = 0.0f;
    pose.t[0] = 0.0f;
    volatile ShapeDesc *ordered = self;
    ordered->a3c = 0;
    ordered->a38 = 0;
}

void __fastcall FUN_008a91d0(SphereShapeDesc *self, int unused)
{
    (void)unused;
    resetShapePose(self);
    self->radius = 1.0f;
}

void __fastcall FUN_008a9210(CapsuleShapeDesc *self, int unused)
{
    (void)unused;
    resetShapePose(self);
    self->radius = 1.0f;
    self->height = 1.0f;
}

/* 008a9250: NxConvexForceFieldShapeDesc::setToDefault */
void __fastcall FUN_008a9250(ConvexShapeDesc *self, int unused)
{
    (void)unused;
    POSE_IDENTITY(self);
    self->a38 = self->a3c = 0;
    self->a40 = 0;
    POSE_ZERO_T(self);
}

/* ------------------------------------------------------------------ */
/* NxSpringAndDamperEffectorDesc                                       */
/* ------------------------------------------------------------------ */

struct EffectorDesc {
    void *vtbl;             /* 0x00 */
    unsigned int f04;       /* 0x04 */
    unsigned int a08, a0c, a10, a14;
    float s18, s1c, s20;    /* 0x18: spring1 */
    float p24, p28, p2c;    /* 0x24: spring2 */
    float q30, q34, q38, q3c, q40, q44, q48, q4c, q50;
};

/* 008a9070: NxSpringAndDamperEffectorDesc::setToDefault */
void __fastcall FUN_008a9070(EffectorDesc *self, int unused)
{
    int i;
    (void)unused;
    for (i = 0; i < 4; i++)
        ((int *)self)[2 + i] = 0;
    self->s20 = 0.0f;
    self->s1c = 0.0f;
    self->s18 = 0.0f;
    self->p2c = 0.0f;
    self->p28 = 0.0f;
    self->p24 = 0.0f;
    self->q30 = 0.0f;
    self->q34 = 0.0f;
    self->q38 = 0.0f;
    self->q3c = 0.0f;
    self->q40 = 0.0f;
    self->q44 = 0.0f;
    self->q48 = 0.0f;
    self->q4c = 0.0f;
    self->q50 = 0.0f;
}

/* ------------------------------------------------------------------ */
/* Large force-field descriptor clear                                  */
/* ------------------------------------------------------------------ */

struct BigDesc {
    float f00, f04, f08;
    float f0c, f10, f14;
    float f18, f1c, f20, f24, f28, f2c;
    float f30, f34, f38;
    float f3c, f40, f44, f48, f4c, f50, f54, f58, f5c;
    float f60, f64, f68, f6c;
    float f70, f74, f78;
    float f7c, f80, f84;
    float f88, f8c, f90;
    unsigned int i94;
};

/* 008a90f0 */
void __fastcall FUN_008a90f0(BigDesc *self, int unused)
{
    (void)unused;
    self->f08 = 0.0f;
    self->f04 = 0.0f;
    self->f00 = 0.0f;
    self->f0c = 0.0f;
    self->f10 = 0.0f;
    self->f14 = 0.0f;
    self->f18 = 0.0f;
    self->f1c = 0.0f;
    self->f20 = 0.0f;
    self->f24 = 0.0f;
    self->f28 = 0.0f;
    self->f2c = 0.0f;
    self->f38 = 0.0f;
    self->f34 = 0.0f;
    self->f30 = 0.0f;
    self->f3c = 0.0f;
    self->f40 = 0.0f;
    self->f44 = 0.0f;
    self->f48 = 0.0f;
    self->f4c = 0.0f;
    self->f50 = 0.0f;
    self->f54 = 0.0f;
    self->f58 = 0.0f;
    self->f5c = 0.0f;
    self->f68 = 0.0f;
    self->f64 = 0.0f;
    self->f60 = 0.0f;
    self->f78 = 0.0f;
    self->f74 = 0.0f;
    self->f70 = 0.0f;
    self->f84 = 0.0f;
    self->f80 = 0.0f;
    self->f7c = 0.0f;
    self->f90 = 0.0f;
    self->f8c = 0.0f;
    self->f88 = 0.0f;
    *(volatile unsigned int *)&self->i94 = 0;
    self->f6c = 1.0f;
}

/* ------------------------------------------------------------------ */
/* Joint descriptors                                                   */
/* ------------------------------------------------------------------ */

struct NxJointDescBase {
    void setToDefault();
};

struct SphericalDesc {
    float pad74[29];        /* 0x00..0x73 */
    float f74, f78, f7c, f80;
    float pad2[6];          /* 0x84..0x9b */
    float f9c, fa0, fa4;
    float fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8;
    unsigned int icc, id0;
};

/* 008a92b0: NxSphericalJointDesc::setToDefault */
void __fastcall FUN_008a92b0(SphericalDesc *self, int unused)
{
    (void)unused;
    ((NxJointDescBase *)self)->setToDefault();
    self->f74 = 0.0f;
    self->f78 = 0.0f;
    self->f7c = 1.0f;
    self->fa4 = 1.0f;
    self->f9c = 0.0f;
    self->fa0 = 0.0f;
    self->fa8 = 0.0f;
    self->fac = 0.0f;
    self->fb0 = 0.0f;
    self->fb4 = 0.0f;
    self->fb8 = 0.0f;
    self->fbc = 0.0f;
    self->fc0 = 0.0f;
    self->fc4 = 0.0f;
    self->fc8 = 0.0f;
    *(volatile unsigned int *)&self->icc = 0;
    *(volatile unsigned int *)&self->id0 = 0;
    self->f80 = 1.0f;
}

struct DistanceDesc {
    float pad74[29];
    float f74, f78, f7c, f80, f84;
    unsigned int i88;
};

/* 008a9330: NxDistanceJointDesc::setToDefault */
void __fastcall FUN_008a9330(DistanceDesc *self, int unused)
{
    (void)unused;
    ((NxJointDescBase *)self)->setToDefault();
    self->f74 = 0.0f;
    self->i88 = 0;
    self->f78 = 0.0f;
    self->f7c = 0.0f;
    self->f80 = 0.0f;
    self->f84 = 0.0f;
}

struct PulleyDesc {
    float pad74[29];
    float f74, f78, f7c;
    float f80, f84, f88;
    float f8c, f90, f94;
    unsigned int i98;
    float f9c, fa0;
    unsigned int ia4;
};

/* 008a9360: NxPulleyJointDesc::setToDefault */
void __fastcall FUN_008a9360(PulleyDesc *self, int unused)
{
    (void)unused;
    self->f7c = 0.0f;
    self->f78 = 0.0f;
    self->f74 = 0.0f;
    self->f88 = 0.0f;
    self->f84 = 0.0f;
    self->f80 = 0.0f;
    *(volatile unsigned int *)&self->i98 = 0;
    self->f8c = 0.0f;
    self->f90 = 1.0f;
    self->f94 = 1.0f;
    {
        volatile float ratio = (float)sqrt(3.4028234663852886e38);
        self->f9c = ratio;
    }
    self->ia4 = 0;
    self->fa0 = 0.0f;
    ((NxJointDescBase *)self)->setToDefault();
}

/* ------------------------------------------------------------------ */
/* Small equality helpers                                              */
/* ------------------------------------------------------------------ */

/* 008a9580: field-by-field equality of two six-float structs. */
bool __fastcall FUN_008a9580(float *a, float *b)
{
    bool r = false;
    if (b[0] == a[0] && b[1] == a[1] && b[2] == a[2] &&
        b[3] == a[3] && b[4] == a[4] && b[5] == a[5])
        r = true;
    return r;
}

/*
 * 008a9440: equality of two 3x3 matrices.
 *
 * Each operand is re-read into a 36-byte stack copy in transposed order
 * (dst[3*c+r] = src[3*r+c], operand in EDX first), then the two copies are
 * compared as nine dwords.  The unit recorded in units.json is 166 bytes,
 * which stops 6 bytes before the final `mov al,1; pop esi; add esp,48h; ret`;
 * the reconstructed body is 172 bytes and equals the image exactly.
 */
bool __fastcall FUN_008a9440(float *a, float *b)
{
    float t1[9], t2[9];
    unsigned int i, n;
    bool r = false, eq = true;
    t1[0] = b[0]; t1[3] = b[1]; t1[6] = b[2];
    t1[1] = b[3]; t1[4] = b[4]; t1[7] = b[5];
    t1[2] = b[6]; t1[5] = b[7]; t1[8] = b[8];
    t2[0] = a[0]; t2[3] = a[1]; t2[6] = a[2];
    t2[1] = a[3]; t2[4] = a[4]; t2[7] = a[5];
    t2[2] = a[6]; t2[5] = a[7]; t2[8] = a[8];
    for (i = 0, n = 36; n >= 4; i += 4, n -= 4)
        if (*(unsigned int *)((char *)t1 + i) != *(unsigned int *)((char *)t2 + i))
        {
            eq = false;
            break;
        }
    if (eq) r = true;
    return r;
}
