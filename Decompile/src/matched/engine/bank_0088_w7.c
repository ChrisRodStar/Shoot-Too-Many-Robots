/* bank_0088 worker w7 — PhysX string <-> enum helper wrappers (game side).
 *
 * All of these are the inverse of the NX_* string parsers: they map a PhysX
 * name (case-insensitive) onto the small enum the engine stores, and the
 * switch bodies map an enum bit/value back onto its printable name.
 *
 * Compiled as C++ (/TP) with extern "C" linkage on purpose: the original
 * functions return a real `bool` that MSVC keeps in BL across the whole
 * comparison chain (`xor bl,bl` ... `mov al,bl`), which plain C (unsigned
 * char) does not reproduce.
 *
 * Verified (see work/dev/match/w7.json):
 *   0x008aa820 0x008aa8f0 0x008aa9d0 0x008aaca0
 *   0x008ab2a0 0x008ab3c0 0x008ab440 0x008ab4f0
 *
 * PENDING (code bytes are an exact prefix; blocked by the jump-table extent
 * rule in tools/match/compare.py — MSVC puts the switch's jump/index table in
 * .text directly after the code, so the COFF symbol spans code+table while the
 * Ghidra unit size stops at the last instruction):
 *   0x008aaa30 0x008aab20 0x008aae20 0x008ab240 0x008ab5b0
 */

#include <string.h>

/* ------------------------------------------------------------------ */
/* 0x008aaca0: "NX_X"/"NX_Y"/"NX_Z" -> axis index 0/1/2               */
extern "C" bool FUN_008aaca0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_X") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_Y") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_Z") == 0) {
            *param_2 = 2;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008ab3c0: NX_TIMESTEP_FIXED/VARIABLE -> enum                     */
extern "C" bool FUN_008ab3c0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_TIMESTEP_FIXED") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_TIMESTEP_VARIABLE") == 0) {
            *param_2 = 1;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008ab440: NX_SIMULATION_SW/HW -> enum                            */
extern "C" bool FUN_008ab440(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_SIMULATION_SW") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_SIMULATION_HW") == 0) {
            *param_2 = 1;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008aa9d0: NX_BP_TYPE_SAP_SINGLE/MULTI -> broadphase type enum     */
extern "C" bool FUN_008aa9d0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_BP_TYPE_SAP_SINGLE") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_BP_TYPE_SAP_MULTI") == 0) {
            *param_2 = 1;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008aa820: NX_SCT_* shape type -> enum 0..2                       */
extern "C" bool FUN_008aa820(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_SCT_RIGIDBODY") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_SCT_FLUID") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_SCT_CLOTH") == 0) {
            *param_2 = 2;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008aa8f0: NX_PRUNING_* scene-query pruning mode -> enum 0..4      */
extern "C" bool FUN_008aa8f0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_PRUNING_NONE") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_PRUNING_OCTREE") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_PRUNING_QUADTREE") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_PRUNING_DYNAMIC_AABB_TREE") == 0) {
            *param_2 = 3;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_PRUNING_STATIC_AABB_TREE") == 0) {
            *param_2 = 4;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008ab4f0: NX_TP_* thread priority -> enum 0..4                   */
extern "C" bool FUN_008ab4f0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_TP_HIGH") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_TP_ABOVE_NORMAL") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_TP_NORMAL") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_TP_BELOW_NORMAL") == 0) {
            *param_2 = 3;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_TP_LOW") == 0) {
            *param_2 = 4;
            ret = true;
        }
    }
    return ret;
}

/* ------------------------------------------------------------------ */
/* 0x008ab2a0: NX_FILTEROP_* -> NxFilterOp enum 0..6                  */
extern "C" bool FUN_008ab2a0(char *param_1, unsigned int *param_2)
{
    bool ret = false;

    if (param_1 != 0) {
        if (_stricmp(param_1, "NX_FILTEROP_AND") == 0) {
            *param_2 = 0;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_OR") == 0) {
            *param_2 = 1;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_XOR") == 0) {
            *param_2 = 2;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_NAND") == 0) {
            *param_2 = 3;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_NOR") == 0) {
            *param_2 = 4;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_NXOR") == 0) {
            *param_2 = 5;
            ret = true;
        }
        else if (_stricmp(param_1, "NX_FILTEROP_SWAP_AND") == 0) {
            *param_2 = 6;
            ret = true;
        }
    }
    return ret;
}

/* ================================================================== */
/* enum -> name, straight jump-table switches (blocked; see header).   */
/* ================================================================== */

/* 0x008aaa30: NxShapeDesc geometry flags -> flag name */
extern "C" char *FUN_008aaa30(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_CF_SLEEP_NOTIFICATION";
    case 2:
        return "NX_CF_CONTINUOUS_CD";
    case 4:
        return "NX_CF_RESTRICTED_SCENE";
    case 8:
        ret = "NX_CF_INHERIT_SETTINGS";
    }
    return ret;
}

/* 0x008aab20: NxConvexMeshDesc flags -> flag name */
extern "C" char *FUN_008aab20(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_CF_FLIPNORMALS";
    case 2:
        return "NX_CF_16_BIT_INDICES";
    case 4:
        return "NX_CF_COMPUTE_CONVEX";
    case 8:
        return "NX_CF_INFLATE_CONVEX";
    case 0x10:
        return "NX_CF_DUMMY4";
    case 0x20:
        ret = "NX_CF_USE_UNCOMPRESSED_NORMALS";
    }
    return ret;
}

/* 0x008aae20: NxClothMeshDesc flags -> flag name */
extern "C" char *FUN_008aae20(int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_CLOTH_MESH_DUMMY0";
    case 2:
        return "NX_CLOTH_MESH_DUMMY1";
    case 4:
        return "NX_CLOTH_MESH_DUMMY2";
    case 8:
        return "NX_CLOTH_MESH_DUMMY3";
    case 0x10:
        return "NX_CLOTH_MESH_DUMMY4";
    case 0x20:
        return "NX_CLOTH_MESH_DUMMY5";
    case 0x40:
        return "NX_CLOTH_MESH_DUMMY6";
    case 0x80:
        return "NX_CLOTH_MESH_DUMMY7";
    case 0x100:
        return "NX_CLOTH_MESH_TEARABLE";
    case 0x200:
        ret = "NX_CLOTH_MESH_WELD_VERTICES";
    }
    return ret;
}

/* 0x008ab240: NxFilterOp enum -> name */
extern "C" char *FUN_008ab240(unsigned int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 0:
        return "NX_FILTEROP_AND";
    case 1:
        return "NX_FILTEROP_OR";
    case 2:
        return "NX_FILTEROP_XOR";
    case 3:
        return "NX_FILTEROP_NAND";
    case 4:
        return "NX_FILTEROP_NOR";
    case 5:
        return "NX_FILTEROP_NXOR";
    case 6:
        ret = "NX_FILTEROP_SWAP_AND";
    }
    return ret;
}

/* 0x008ab5b0: NxSceneDesc simulation flags -> flag name */
extern "C" char *FUN_008ab5b0(int param_1)
{
    char *ret = (char *)0;

    switch (param_1) {
    case 1:
        return "NX_SF_DISABLE_SSE";
    case 2:
        return "NX_SF_DISABLE_COLLISIONS";
    case 4:
        return "NX_SF_SIMULATE_SEPARATE_THREAD";
    case 8:
        return "NX_SF_ENABLE_MULTITHREAD";
    case 0x10:
        return "NX_SF_ENABLE_ACTIVETRANSFORMS";
    case 0x20:
        return "NX_SF_RESTRICTED_SCENE";
    case 0x40:
        return "NX_SF_DISABLE_SCENE_MUTEX";
    case 0x80:
        return "NX_SF_FORCE_CONE_FRICTION";
    case 0x100:
        return "NX_SF_SEQUENTIAL_PRIMARY";
    case 0x200:
        ret = "NX_SF_FLUID_PERFORMANCE_HINT";
    }
    return ret;
}
