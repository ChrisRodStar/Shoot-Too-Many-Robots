/* bank_0088 tail: x6 — PhysX string <-> enum helpers and flag names.
 *
 * Compiled as C++ (/TP) with extern "C" linkage: the parsers return a real
 * `bool`, which MSVC 2008 keeps in BL (`xor bl,bl` ... `mov al,bl`); plain C
 * `unsigned char` does not reproduce that.
 */

#include <string.h>
#include <stdlib.h>

extern "C" {

/* 0x008ad8b0: NX_CLF_* collision-flag bit -> printable name. */
char *FUN_008ad8b0(int flag)
{
    char *r = 0;
    switch (flag) {
    case 0x1: r = "NX_CLF_PRESSURE"; break;
    case 0x2: r = "NX_CLF_STATIC"; break;
    case 0x4: r = "NX_CLF_DISABLE_COLLISION"; break;
    case 0x8: r = "NX_CLF_SELFCOLLISION"; break;
    case 0x10: r = "NX_CLF_VISUALIZATION"; break;
    case 0x20: r = "NX_CLF_GRAVITY"; break;
    case 0x40: r = "NX_CLF_BENDING"; break;
    case 0x80: r = "NX_CLF_BENDING_ORTHO"; break;
    case 0x100: r = "NX_CLF_DAMPING"; break;
    case 0x200: r = "NX_CLF_COLLISION_TWOWAY"; break;
    case 0x400: r = "NX_CLF_DUMMY1"; break;
    case 0x800: r = "NX_CLF_TRIANGLE_COLLISION"; break;
    case 0x1000: r = "NX_CLF_TEARABLE"; break;
    case 0x2000: r = "NX_CLF_HARDWARE"; break;
    case 0x4000: r = "NX_CLF_COMDAMPING"; break;
    case 0x8000: r = "NX_CLF_VALIDBOUNDS"; break;
    case 0x10000: r = "NX_CLF_FLUID_COLLISION"; break;
    case 0x20000: r = "NX_CLF_DISABLE_DYNAMIC_CCD"; break;
    case 0x40000: r = "NX_CLF_ADHERE"; break;
    case 0x80000: r = "NX_CLF_DUMMY19"; break;
    case 0x100000: r = "NX_CLF_HARD_STRETCH_LIMITATION"; break;
    case 0x200000: r = "NX_CLF_UNTANGLING"; break;
    case 0x400000: r = "NX_CLF_INTER_COLLISION"; break;
    }
    return r;
}

/* 0x008ae5f0: NX_SBF_* soft-body flag bit -> printable name. */
char *FUN_008ae5f0(int flag)
{
    char *r = 0;
    switch (flag) {
    case 0x1: r = "NX_SBF_DUMMY0"; break;
    case 0x2: r = "NX_SBF_STATIC"; break;
    case 0x4: r = "NX_SBF_DISABLE_COLLISION"; break;
    case 0x8: r = "NX_SBF_SELFCOLLISION"; break;
    case 0x10: r = "NX_SBF_VISUALIZATION"; break;
    case 0x20: r = "NX_SBF_GRAVITY"; break;
    case 0x40: r = "NX_SBF_VOLUME_CONSERVATION"; break;
    case 0x80: r = "NX_SBF_DAMPING"; break;
    case 0x100: r = "NX_SBF_COLLISION_TWOWAY"; break;
    case 0x200: r = "NX_SBF_TEARABLE"; break;
    case 0x400: r = "NX_SBF_HARDWARE"; break;
    case 0x800: r = "NX_SBF_COMDAMPING"; break;
    case 0x1000: r = "NX_SBF_VALIDBOUNDS"; break;
    case 0x2000: r = "NX_SBF_FLUID_COLLISION"; break;
    case 0x4000: r = "NX_SBF_DISABLE_DYNAMIC_CCD"; break;
    case 0x8000: r = "NX_SBF_ADHERE"; break;
    case 0x10000: r = "NX_SBF_DUMMY16"; break;
    case 0x20000: r = "NX_SBF_DUMMY17"; break;
    case 0x40000: r = "NX_SBF_DUMMY18"; break;
    case 0x80000: r = "NX_SBF_DUMMY19"; break;
    case 0x100000: r = "NX_SBF_HARD_STRETCH_LIMITATION"; break;
    case 0x200000: r = "NX_SBF_INTER_COLLISION"; break;
    }
    return r;
}

/* 0x008aeb20: SC_* serialization chunk id -> name (dense 0..0x6c switch). */
char *FUN_008aeb20(int param_1)
{
    char *r = 0;
    switch (param_1) {
    case 0: r = "SC_NXUSTREAM2"; break;
    case 1: r = "SC_NxCompartmentFlag"; break;
    case 2: r = "SC_NxCompartmentDesc"; break;
    case 3: r = "SC_NxParameterDesc"; break;
    case 4: r = "SC_NxConvexFlags"; break;
    case 5: r = "SC_NxConvexMeshDesc"; break;
    case 6: r = "SC_NxMeshFlags"; break;
    case 7: r = "SC_NxSimpleTriangleMesh"; break;
    case 8: r = "SC_NxCCDSkeletonDesc"; break;
    case 9: r = "SC_NxTriangleMeshDesc"; break;
    case 10: r = "SC_NxHeightFieldFlags"; break;
    case 11: r = "SC_NxHeightFieldDesc"; break;
    case 12: r = "SC_NxClothAttachDesc"; break;
    case 13: r = "SC_NxConstraintDominanceDesc"; break;
    case 14: r = "SC_NxClothMeshFlags"; break;
    case 15: r = "SC_NxClothVertexFlags"; break;
    case 16: r = "SC_NxClothMeshDesc"; break;
    case 17: r = "SC_NxGroupsMask"; break;
    case 18: r = "SC_NxActorGroupPair"; break;
    case 19: r = "SC_NxSceneLimits"; break;
    case 20: r = "SC_NxSceneFlags"; break;
    case 21: r = "SC_NxMaterialFlag"; break;
    case 22: r = "SC_NxSpringDesc"; break;
    case 23: r = "SC_NxMaterialDesc"; break;
    case 24: r = "SC_NxBodyFlag"; break;
    case 25: r = "SC_NxBodyDesc"; break;
    case 26: r = "SC_NxActorFlag"; break;
    case 27: r = "SC_NxShapeCompartmentType"; break;
    case 28: r = "SC_NxShapeFlag"; break;
    case 29: r = "SC_NxCapsuleShapeFlag"; break;
    case 30: r = "SC_NxTireFunctionDesc"; break;
    case 31: r = "SC_NxWheelShapeFlags"; break;
    case 32: r = "SC_NxShapeDesc"; break;
    case 33: r = "SC_NxBoxShapeDesc"; break;
    case 34: r = "SC_NxPlaneShapeDesc"; break;
    case 35: r = "SC_NxSphereShapeDesc"; break;
    case 36: r = "SC_NxCapsuleShapeDesc"; break;
    case 37: r = "SC_NxMeshShapeFlag"; break;
    case 38: r = "SC_NxConvexShapeDesc"; break;
    case 39: r = "SC_NxTriangleMeshShapeDesc"; break;
    case 40: r = "SC_NxWheelShapeDesc"; break;
    case 41: r = "SC_NxHeightFieldShapeDesc"; break;
    case 42: r = "SC_NxActorDesc"; break;
    case 43: r = "SC_NxJointFlag"; break;
    case 44: r = "SC_NxPlaneInfoDesc"; break;
    case 45: r = "SC_NxJointDesc"; break;
    case 46: r = "SC_NxCylindricalJointDesc"; break;
    case 47: r = "SC_NxJointLimitSoftDesc"; break;
    case 48: r = "SC_NxJointLimitSoftPairDesc"; break;
    case 49: r = "SC_NxD6JointDriveType"; break;
    case 50: r = "SC_NxJointDriveDesc"; break;
    case 51: r = "SC_NxD6JointFlag"; break;
    case 52: r = "SC_NxD6JointDesc"; break;
    case 53: r = "SC_NxDistanceJointFlag"; break;
    case 54: r = "SC_NxDistanceJointDesc"; break;
    case 55: r = "SC_NxFixedJointDesc"; break;
    case 56: r = "SC_NxPointInPlaneJointDesc"; break;
    case 57: r = "SC_NxPointOnLineJointDesc"; break;
    case 58: r = "SC_NxPrismaticJointDesc"; break;
    case 59: r = "SC_NxJointLimitDesc"; break;
    case 60: r = "SC_NxJointLimitPairDesc"; break;
    case 61: r = "SC_NxMotorDesc"; break;
    case 62: r = "SC_NxRevoluteJointFlag"; break;
    case 63: r = "SC_NxRevoluteJointDesc"; break;
    case 64: r = "SC_NxSphericalJointFlag"; break;
    case 65: r = "SC_NxSphericalJointDesc"; break;
    case 66: r = "SC_NxPulleyJointFlag"; break;
    case 67: r = "SC_NxPulleyJointDesc"; break;
    case 68: r = "SC_NxContactPairFlag"; break;
    case 69: r = "SC_NxPairFlagDesc"; break;
    case 70: r = "SC_NxCollisionGroupDesc"; break;
    case 71: r = "SC_NxParticleData"; break;
    case 72: r = "SC_NxFluidSimulationMethod"; break;
    case 73: r = "SC_NxFluidCollisionMethod"; break;
    case 74: r = "SC_NxFluidFlag"; break;
    case 75: r = "SC_NxEmitterType"; break;
    case 76: r = "SC_NxEmitterShape"; break;
    case 77: r = "SC_NxFluidEmitterFlag"; break;
    case 78: r = "SC_NxFluidEmitterDesc"; break;
    case 79: r = "SC_NxFluidDesc"; break;
    case 80: r = "SC_NxClothFlag"; break;
    case 81: r = "SC_NxClothDesc"; break;
    case 82: r = "SC_NxForceFieldFlags"; break;
    case 83: r = "SC_NxForceFieldShapeDesc"; break;
    case 84: r = "SC_NxBoxForceFieldShapeDesc"; break;
    case 85: r = "SC_NxSphereForceFieldShapeDesc"; break;
    case 86: r = "SC_NxCapsuleForceFieldShapeDesc"; break;
    case 87: r = "SC_NxConvexForceFieldShapeDesc"; break;
    case 88: r = "SC_NxForceFieldShapeGroupFlags"; break;
    case 89: r = "SC_NxForceFieldShapeGroupDesc"; break;
    case 90: r = "SC_NxForceFieldLinearKernelDesc"; break;
    case 91: r = "SC_NxForceFieldScaleTableEntry"; break;
    case 92: r = "SC_NxForceFieldGroupReference"; break;
    case 93: r = "SC_NxForceFieldDesc"; break;
    case 94: r = "SC_NxSpringAndDamperEffectorDesc"; break;
    case 95: r = "SC_NxSoftBodyMeshFlags"; break;
    case 96: r = "SC_NxSoftBodyVertexFlags"; break;
    case 97: r = "SC_NxSoftBodyMeshDesc"; break;
    case 98: r = "SC_NxSoftBodyFlag"; break;
    case 99: r = "SC_NxSoftBodyAttachmentFlag"; break;
    case 100: r = "SC_NxSoftBodyAttachDesc"; break;
    case 101: r = "SC_NxSoftBodyDesc"; break;
    case 102: r = "SC_NxSceneDesc"; break;
    case 103: r = "SC_NxSceneInstanceDesc"; break;
    case 104: r = "SC_NxMeshDataFlags"; break;
    case 105: r = "SC_NxPhysicsSDKDesc"; break;
    case 106: r = "SC_NxuPhysicsCollection"; break;
    case 107: r = "SC_NxScene"; break;
    case 108: r = "SC_LAST"; break;
    }
    return r;
}

/* 0x008adf30: NX_FFF_* force-field flag bit -> printable name. */
char *FUN_008adf30(int flag)
{
    char *r = 0;
    switch (flag) {
    case 0x1: r = "NX_FFF_DUMMY_0"; break;
    case 0x2: r = "NX_FFF_DUMMY_1"; break;
    case 0x4: r = "NX_FFF_DUMMY_2"; break;
    case 0x8: r = "NX_FFF_DUMMY_3"; break;
    case 0x10: r = "NX_FFF_DUMMY_4"; break;
    case 0x20: r = "NX_FFF_VOLUMETRIC_SCALING_FLUID"; break;
    case 0x40: r = "NX_FFF_VOLUMETRIC_SCALING_CLOTH"; break;
    case 0x80: r = "NX_FFF_VOLUMETRIC_SCALING_SOFTBODY"; break;
    case 0x100: r = "NX_FFF_VOLUMETRIC_SCALING_RIGIDBODY"; break;
    }
    return r;
}

/* 0x008add80: NX_FFC_* force-field coordinate system name -> enum. */
bool FUN_008add80(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_FFC_CARTESIAN") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FFC_SPHERICAL") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FFC_CYLINDRICAL") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FFC_TOROIDAL") == 0) {
            *param_2 = 3;
            ret = true;
        }
    }
    return ret;
}

/* 0x008ade70: NX_FF_TYPE_* force-field type name -> enum. */
bool FUN_008ade70(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_FF_TYPE_DUMMY_0") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FF_TYPE_DUMMY_1") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FF_TYPE_GRAVITATIONAL") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FF_TYPE_OTHER") == 0) {
            *param_2 = 3;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FF_TYPE_NO_INTERACTION") == 0) {
            *param_2 = 4;
            ret = true;
        }
    }
    return ret;
}

}

/* ------------------------------------------------------------------ */
/* 0x008afdf0: NXU schema writer for the scene-description header.
 *
 * `this` is the description, the stack argument is the NXU_SchemaStream and
 * the stream's byte at +0x98 selects "write to file" vs "compare/verbose".
 * The NXU_SchemaStream methods live in bank_0090 and are declared here as
 * member functions so their calls use __thiscall (ECX=stream, ret n).
 */

struct Ser {
    char pad[0x98];
    char mode;
    bool sbegin(int a, int b);
    void sname(int a, const char *b, int c);
    void sint(int a, const char *b, int c);
    void sflt(float a, const char *b, int c);
    void sflag(int a, const char *b, int c);
    void send();
};

struct Desc {
    int mId;
    int type;
    int deviceCode;
    float cellSize;
    int tablePower;
    unsigned flags;
    float timeScale;
    int threadMask;
    void serialize(Ser *ser, int extra);
};

extern char DAT_00ad15ca;

void Desc::serialize(Ser *ser, int extra)
{
    (void)extra;

    ser->sbegin(2, 0);
    if (DAT_00ad15ca != 0 || mId != 0)
        ser->sname(mId, "mId", 1);
    if (ser->mode != 0) {
        ser->sint(type, "type", 1);
    }
    else if (DAT_00ad15ca != 0 || type != 0) {
        const char *name = 0;
        switch (type) {
        case 0: name = "NX_SCT_RIGIDBODY"; break;
        case 1: name = "NX_SCT_FLUID"; break;
        case 2: name = "NX_SCT_CLOTH"; break;
        }
        ser->sname((int)name, "type", 1);
    }
    if (DAT_00ad15ca != 0 || deviceCode != -0x10000)
        ser->sint(deviceCode, "deviceCode", 1);
    if (DAT_00ad15ca != 0 || 0.0f != cellSize)
        ser->sflt(cellSize, "gridHashCellSize", 1);
    if (DAT_00ad15ca != 0 || tablePower != 8)
        ser->sint(tablePower, "gridHashTablePower", 1);
    if (ser->mode != 0) {
        ser->sint(flags, "flags", 0);
    }
    else if (DAT_00ad15ca != 0 || flags != 8) {
        ser->sbegin(1, 0);
        ser->sname((int)"flags", "mId", 1);
        int i = 0;
        unsigned mask = 1;
        for (; i < 32; i++) {
            const char *name;
            switch (mask) {
            case 1: name = "NX_CF_SLEEP_NOTIFICATION"; break;
            case 2: name = "NX_CF_CONTINUOUS_CD"; break;
            case 4: name = "NX_CF_RESTRICTED_SCENE"; break;
            case 8: name = "NX_CF_INHERIT_SETTINGS"; break;
            default: goto done;
            }
            if (!strstr(name, "DUMMY")) {
                int on = 0;
                if (flags & mask)
                    on = 1;
                ser->sflag(on, name, 0);
            }
            mask = _rotl(mask, 1);
        }
    done:
        ser->send();
    }
    if (DAT_00ad15ca != 0 || 0.0f != timeScale)
        ser->sflt(timeScale, "timeScale", 0);
    if (DAT_00ad15ca != 0 || threadMask != 0)
        ser->sint(threadMask, "threadMask", 0);
    ser->send();
}
