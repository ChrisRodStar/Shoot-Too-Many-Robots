/* bank_0088 worker x5 — PhysX SDK parameter parsing: name <-> flag tables.
 *
 * Two families, both from the PhysX 2.8 SDK:
 *
 *  * name -> enum parsers (0x008ab800, 0x008ac7f0, 0x008acb90, 0x008accc0):
 *    `if (s == 0) ... else chain of _stricmp against NX_* literals`. The
 *    comparison is an indirect call through the IAT slot 0x009cc4d4, which the
 *    C library binding supplies. The real C++ `bool` return stays in BL across
 *    the chain, hence /TP + extern "C" (same shape as worker w7).
 *
 *  * enum -> name printers (the rest): a `switch` over the flag/enum value.
 *    MSVC 2008 compresses the sparse bit flags 1,2,4,8,... into a byte index
 *    table plus a small jump table, both emitted right after the code inside
 *    the same COFF symbol (the checker reports "compiler table after unit").
 *    The controlling expression is `int` where the prologue uses `jg` (the
 *    larger printers) and the range check is the usual unsigned `ja` trick.
 *
 * Verified (see work/dev/match/x5.json), 13/13:
 *   0x008ab800 0x008ab8a0 0x008ab9f0 0x008abc60 0x008abf90 0x008ac1a0
 *   0x008ac620 0x008ac7f0 0x008acb90 0x008accc0 0x008acf20 0x008ad0f0
 *   0x008ad490
 */

#include <string.h>

/* ------------------------------------------------------------------ */
/* name -> enum parsers (same shape as worker w7: bool kept in BL).    */
/* ------------------------------------------------------------------ */

/* 0x008ab800: NX_CM_* combine mode -> NxCombineMode 0..3             */
extern "C" bool FUN_008ab800(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_CM_AVERAGE") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_CM_MIN") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_CM_MULTIPLY") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_CM_MAX") == 0) {
            *param_2 = 3;
            ret = true;
        }
    }
    return ret;
}

/* 0x008ac7f0: NX_MESH_PAGING_* -> NxMeshPagingMode 0..2 */
extern "C" bool FUN_008ac7f0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_MESH_PAGING_MANUAL") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_MESH_PAGING_FALLBACK") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_MESH_PAGING_AUTO") == 0) {
            *param_2 = 2;
            ret = true;
        }
    }
    return ret;
}

/* 0x008acb90: NX_D6JOINT_MOTION_* -> NxD6JointMotion 0..2 */
extern "C" bool FUN_008acb90(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_D6JOINT_MOTION_LOCKED") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_D6JOINT_MOTION_LIMITED") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_D6JOINT_MOTION_FREE") == 0) {
            *param_2 = 2;
            ret = true;
        }
    }
    return ret;
}

/* 0x008accc0: NX_JPM_* -> NxJointProjectionMode 0..2 */
extern "C" bool FUN_008accc0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_JPM_NONE") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_JPM_POINT_MINDIST") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_JPM_LINEAR_MINDIST") == 0) {
            *param_2 = 2;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* enum -> name printers (switch over flag / enum value).              */
/* ------------------------------------------------------------------ */

/* 0x008ab8a0: NxMaterialFlag (1,2,4,8,16,32) -> name */
extern "C" char *FUN_008ab8a0(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_MF_ANISOTROPIC";
    case 2:
        return "NX_MF_DUMMY1";
    case 4:
        return "NX_MF_DUMMY2";
    case 8:
        return "NX_MF_DUMMY3";
    case 0x10:
        return "NX_MF_DISABLE_FRICTION";
    case 0x20:
        ret = "NX_MF_DISABLE_STRONG_FRICTION";
    }
    return ret;
}

/* 0x008abc60: NxActorFlag (1..64) -> name */
extern "C" char *FUN_008abc60(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_AF_DISABLE_COLLISION";
    case 2:
        return "NX_AF_DISABLE_RESPONSE";
    case 4:
        return "NX_AF_LOCK_COM";
    case 8:
        return "NX_AF_FLUID_DISABLE_COLLISION";
    case 0x10:
        return "NX_AF_CONTACT_MODIFICATION";
    case 0x20:
        return "NX_AF_FORCE_CONE_FRICTION";
    case 0x40:
        ret = "NX_AF_USER_ACTOR_PAIR_FILTERING";
    }
    return ret;
}

/* 0x008ac620: NxWheelFlag (1..64) -> name */
extern "C" char *FUN_008ac620(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_WF_WHEEL_AXIS_CONTACT_NORMAL";
    case 2:
        return "NX_WF_INPUT_LAT_SLIPVELOCITY";
    case 4:
        return "NX_WF_INPUT_LNG_SLIPVELOCITY";
    case 8:
        return "NX_WF_UNSCALED_SPRING_BEHAVIOR";
    case 0x10:
        return "NX_WF_AXLE_SPEED_OVERRIDE";
    case 0x20:
        return "NX_WF_EMULATE_LEGACY_WHEEL";
    case 0x40:
        ret = "NX_WF_CLAMPED_FRICTION";
    }
    return ret;
}

/* 0x008abf90: NxCompartmentType (1..128) -> name */
extern "C" char *FUN_008abf90(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_COMPARTMENT_SW_RIGIDBODY";
    case 2:
        return "NX_COMPARTMENT_HW_RIGIDBODY";
    case 4:
        return "NX_COMPARTMENT_SW_FLUID";
    case 8:
        return "NX_COMPARTMENT_HW_FLUID";
    case 0x10:
        return "NX_COMPARTMENT_SW_CLOTH";
    case 0x20:
        return "NX_COMPARTMENT_HW_CLOTH";
    case 0x40:
        return "NX_COMPARTMENT_SW_SOFTBODY";
    case 0x80:
        ret = "NX_COMPARTMENT_HW_SOFTBODY";
    }
    return ret;
}

/* 0x008ad490: NxForceFieldType flag (1..128) -> name */
extern "C" char *FUN_008ad490(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_FF_VISUALIZATION";
    case 2:
        return "NX_FF_DISABLE_GRAVITY";
    case 4:
        return "NX_FF_COLLISION_TWOWAY";
    case 8:
        return "NX_FF_ENABLED";
    case 0x10:
        return "NX_FF_HARDWARE";
    case 0x20:
        return "NX_FF_PRIORITY_MODE";
    case 0x40:
        return "NX_FF_PROJECT_TO_PLANE";
    case 0x80:
        ret = "NX_FF_FORCE_STRICT_COOKING_FORMAT";
    }
    return ret;
}

/* 0x008acf20: NxJointFlag (1,2,4,8,16,32) -> name */
extern "C" char *FUN_008acf20(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_SJF_TWIST_LIMIT_ENABLED";
    case 2:
        return "NX_SJF_SWING_LIMIT_ENABLED";
    case 4:
        return "NX_SJF_TWIST_SPRING_ENABLED";
    case 8:
        return "NX_SJF_SWING_SPRING_ENABLED";
    case 0x10:
        return "NX_SJF_JOINT_SPRING_ENABLED";
    case 0x20:
        ret = "NX_SJF_PERPENDICULAR_DIR_CONSTRAINTS";
    }
    return ret;
}

/* 0x008ab9f0: NxBodyFlag (bit values) -> name */
extern "C" char *FUN_008ab9f0(int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_BF_DISABLE_GRAVITY";
    case 2:
        return "NX_BF_FROZEN_POS_X";
    case 4:
        return "NX_BF_FROZEN_POS_Y";
    case 8:
        return "NX_BF_FROZEN_POS_Z";
    case 0x10:
        return "NX_BF_FROZEN_ROT_X";
    case 0x20:
        return "NX_BF_FROZEN_ROT_Y";
    case 0x40:
        return "NX_BF_FROZEN_ROT_Z";
    case 0x80:
        return "NX_BF_KINEMATIC";
    case 0x100:
        return "NX_BF_VISUALIZATION";
    case 0x200:
        return "NX_BF_DUMMY_0";
    case 0x400:
        return "NX_BF_FILTER_SLEEP_VEL";
    case 0x800:
        ret = "NX_BF_ENERGY_SLEEP_TEST";
    }
    return ret;
}

/* 0x008ad0f0: NxContactPairFlag (bit values) -> name */
extern "C" char *FUN_008ad0f0(int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_IGNORE_PAIR";
    case 2:
        return "NX_NOTIFY_ON_START_TOUCH";
    case 4:
        return "NX_NOTIFY_ON_END_TOUCH";
    case 8:
        return "NX_NOTIFY_ON_TOUCH";
    case 0x10:
        return "NX_NOTIFY_ON_IMPACT";
    case 0x20:
        return "NX_NOTIFY_ON_ROLL";
    case 0x40:
        return "NX_NOTIFY_ON_SLIDE";
    case 0x80:
        return "NX_NOTIFY_FORCES";
    case 0x100:
        return "NX_NOTIFY_ON_START_TOUCH_FORCE_THRESHOLD";
    case 0x200:
        return "NX_NOTIFY_ON_END_TOUCH_FORCE_THRESHOLD";
    case 0x400:
        return "NX_NOTIFY_ON_TOUCH_FORCE_THRESHOLD";
    case 0x10000:
        ret = "NX_NOTIFY_CONTACT_MODIFICATION";
    }
    return ret;
}

/* 0x008ac1a0: NxShapeFlag (bit values) -> name */
extern "C" char *FUN_008ac1a0(int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_TRIGGER_ON_ENTER";
    case 2:
        return "NX_TRIGGER_ON_LEAVE";
    case 4:
        return "NX_TRIGGER_ON_STAY";
    case 8:
        return "NX_SF_VISUALIZATION";
    case 0x10:
        return "NX_SF_DISABLE_COLLISION";
    case 0x20:
        return "NX_SF_FEATURE_INDICES";
    case 0x40:
        return "NX_SF_DISABLE_RAYCASTING";
    case 0x80:
        return "NX_SF_POINT_CONTACT_FORCE";
    case 0x100:
        return "NX_SF_FLUID_DRAIN";
    case 0x200:
        return "NX_SF_FLUID_DUMMY9";
    case 0x400:
        return "NX_SF_FLUID_DISABLE_COLLISION";
    case 0x800:
        return "NX_SF_FLUID_TWOWAY";
    case 0x1000:
        return "NX_SF_DISABLE_RESPONSE";
    case 0x2000:
        return "NX_SF_DYNAMIC_DYNAMIC_CCD";
    case 0x4000:
        return "NX_SF_DISABLE_SCENE_QUERIES";
    case 0x8000:
        return "NX_SF_CLOTH_DRAIN";
    case 0x10000:
        return "NX_SF_CLOTH_DISABLE_COLLISION";
    case 0x20000:
        return "NX_SF_CLOTH_TWOWAY";
    case 0x40000:
        return "NX_SF_SOFTBODY_DRAIN";
    case 0x80000:
        return "NX_SF_SOFTBODY_DISABLE_COLLISION";
    case 0x100000:
        ret = "NX_SF_SOFTBODY_TWOWAY";
    }
    return ret;
}
