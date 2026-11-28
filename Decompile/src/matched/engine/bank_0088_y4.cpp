/*
 * bank_0088 worker y4.
 *
 * Two pieces of .\Tools\NxuStream2:
 *
 * 1. The NXU_File.cpp FILE/memory stream object (0x214 bytes) that worker
 *    x1 identified around 0x008a8ce0:
 *
 *  000  FILE *fp        real file, or 0 for the memory stream
 *  004  char *buf       owned buffer
 *  008  uint  size      memory stream capacity
 *  00c  uint  pos       memory stream cursor
 *  010  char  flag      1 = ?, 0 for "wmem" (write-to-memory) streams
 *  011  char  name[0x200]
 *  211  char  owned     buf came from operator new
 *
 *  008a8790  Stream::Stream(name, mode, buf, len)   (ctor, returns this)
 *  008a8840  Stream::writeBlock(src, n)             grows the buffer, memcpy
 *
 * 2. The PhysX parameter-name table (NxParameter.h), both directions:
 *
 *  008a9640  NxGetParameterName(id) -> "NX_..."      (id -> name)
 *  008a9a70  NxGetParameter(name, &id) -> bool       (name -> id)
 *
 * Not matched here (see work/dev/scratch/y4/nearmiss_bank_0088_y4.cpp):
 * 0x008a88d0 Stream::read and 0x008a8030 the COLLADA writer.
 *
 * MSVC 2008 SP1, /O2 /MD /TP /EHs.
 */

#include <stdio.h>
#include <string.h>

struct Stream {
    FILE *fp;              /* 0x000 */
    char *buf;             /* 0x004 */
    unsigned int size;     /* 0x008 */
    unsigned int pos;      /* 0x00c */
    char flag;             /* 0x010 */
    char name[0x200];      /* 0x011 */
    char owned;            /* 0x211 */

    Stream(const char *name, const char *mode, int a, int b);
};

void *operator new(unsigned int);
void operator delete(void *);

/* ------------------------------------------------------------------ */
/* 0x008a8790, 165 bytes.
 * Opens `name` in `mode`; the "wmem" mode means a write-to-memory stream,
 * which allocates a 1,000,000-byte buffer when the caller did not supply
 * one.  The name is copied into the object for later error messages. */
Stream::Stream(const char *name, const char *mode, int a, int b)
{
    owned = 0;
    flag = 1;
    fp = 0;
    buf = (char *)a;
    size = (unsigned int)b;
    pos = 0;
    if (mode != 0 && _stricmp(mode, "wmem") == 0) {
        flag = 0;
        if (a == 0 || b == 0) {
            buf = (char *)operator new(0xf4240);
            size = 0xf4240;
            owned = 1;
        }
    }
    if (buf == 0) {
        fp = fopen(name, mode);
    }
    strncpy(this->name, name, 0x200);
}

/* ------------------------------------------------------------------ */
/* 0x008a8840, 140 bytes.
 * Appends n bytes to the owned memory buffer, growing it by 2,000,000
 * bytes when it would overflow.  Fails when even the grown buffer is too
 * small for the write. */
extern "C" int __fastcall FUN_008a8840(Stream *self, int unused,
                                       const void *src, unsigned int n)
{
    (void)unused;
    if (self->pos + n >= self->size && self->owned != 0) {
        unsigned int cap = self->size + 0x1e8480;
        char *nb;

        if (n > cap) {
            cap = n + 0x1e8480;
        }
        nb = (char *)operator new(cap);
        memcpy(nb, self->buf, self->pos);
        operator delete(self->buf);
        self->buf = nb;
        self->size = cap;
    }
    if (self->pos + n <= self->size) {
        memcpy(self->buf + self->pos, src, n);
        self->pos += n;
        return 1;
    }
    return 0;
}

/* ------------------------------------------------------------------ */
/* 0x008a9640, 646 bytes, jump table after the unit.
 * PhysX parameter id -> parameter name: the NX_* string table of
 * NxParameter.h (NxGetParameterName).  Unknown ids report 0. */
extern "C" const char *FUN_008a9640(unsigned int param)
{
    const char *name = 0;

    switch (param) {
    case 0: name = "NX_PENALTY_FORCE"; break;
    case 1: name = "NX_SKIN_WIDTH"; break;
    case 2: name = "NX_DEFAULT_SLEEP_LIN_VEL_SQUARED"; break;
    case 3: name = "NX_DEFAULT_SLEEP_ANG_VEL_SQUARED"; break;
    case 4: name = "NX_BOUNCE_THRESHOLD"; break;
    case 5: name = "NX_DYN_FRICT_SCALING"; break;
    case 6: name = "NX_STA_FRICT_SCALING"; break;
    case 7: name = "NX_MAX_ANGULAR_VELOCITY"; break;
    case 8: name = "NX_CONTINUOUS_CD"; break;
    case 9: name = "NX_VISUALIZATION_SCALE"; break;
    case 10: name = "NX_VISUALIZE_WORLD_AXES"; break;
    case 11: name = "NX_VISUALIZE_BODY_AXES"; break;
    case 12: name = "NX_VISUALIZE_BODY_MASS_AXES"; break;
    case 13: name = "NX_VISUALIZE_BODY_LIN_VELOCITY"; break;
    case 14: name = "NX_VISUALIZE_BODY_ANG_VELOCITY"; break;
    case 15: name = "NX_DUMMY15"; break;
    case 16: name = "NX_DUMMY16"; break;
    case 17: name = "NX_DUMMY17"; break;
    case 18: name = "NX_DUMMY18"; break;
    case 19: name = "NX_DUMMY19"; break;
    case 20: name = "NX_DUMMY20"; break;
    case 21: name = "NX_DUMMY21"; break;
    case 22: name = "NX_VISUALIZE_BODY_JOINT_GROUPS"; break;
    case 23: name = "NX_DUMMY23"; break;
    case 24: name = "NX_DUMMY24"; break;
    case 25: name = "NX_DUMMY25"; break;
    case 26: name = "NX_DUMMY26"; break;
    case 27: name = "NX_VISUALIZE_JOINT_LOCAL_AXES"; break;
    case 28: name = "NX_VISUALIZE_JOINT_WORLD_AXES"; break;
    case 29: name = "NX_VISUALIZE_JOINT_LIMITS"; break;
    case 30: name = "NX_DUMMY30"; break;
    case 31: name = "NX_DUMMY31"; break;
    case 32: name = "NX_DUMMY32"; break;
    case 33: name = "NX_VISUALIZE_CONTACT_POINT"; break;
    case 34: name = "NX_VISUALIZE_CONTACT_NORMAL"; break;
    case 35: name = "NX_VISUALIZE_CONTACT_ERROR"; break;
    case 36: name = "NX_VISUALIZE_CONTACT_FORCE"; break;
    case 37: name = "NX_VISUALIZE_ACTOR_AXES"; break;
    case 38: name = "NX_VISUALIZE_COLLISION_AABBS"; break;
    case 39: name = "NX_VISUALIZE_COLLISION_SHAPES"; break;
    case 40: name = "NX_VISUALIZE_COLLISION_AXES"; break;
    case 41: name = "NX_VISUALIZE_COLLISION_COMPOUNDS"; break;
    case 42: name = "NX_VISUALIZE_COLLISION_VNORMALS"; break;
    case 43: name = "NX_VISUALIZE_COLLISION_FNORMALS"; break;
    case 44: name = "NX_VISUALIZE_COLLISION_EDGES"; break;
    case 45: name = "NX_VISUALIZE_COLLISION_SPHERES"; break;
    case 46: name = "NX_DUMMY46"; break;
    case 47: name = "NX_VISUALIZE_COLLISION_STATIC"; break;
    case 48: name = "NX_VISUALIZE_COLLISION_DYNAMIC"; break;
    case 49: name = "NX_VISUALIZE_COLLISION_FREE"; break;
    case 50: name = "NX_VISUALIZE_COLLISION_CCD"; break;
    case 51: name = "NX_VISUALIZE_COLLISION_SKELETONS"; break;
    case 52: name = "NX_VISUALIZE_FLUID_EMITTERS"; break;
    case 53: name = "NX_VISUALIZE_FLUID_POSITION"; break;
    case 54: name = "NX_VISUALIZE_FLUID_VELOCITY"; break;
    case 55: name = "NX_VISUALIZE_FLUID_KERNEL_RADIUS"; break;
    case 56: name = "NX_VISUALIZE_FLUID_BOUNDS"; break;
    case 57: name = "NX_VISUALIZE_FLUID_PACKETS"; break;
    case 58: name = "NX_VISUALIZE_FLUID_MOTION_LIMIT"; break;
    case 59: name = "NX_VISUALIZE_FLUID_DYN_COLLISION"; break;
    case 60: name = "NX_VISUALIZE_FLUID_STC_COLLISION"; break;
    case 61: name = "NX_VISUALIZE_FLUID_MESH_PACKETS"; break;
    case 62: name = "NX_VISUALIZE_FLUID_DRAINS"; break;
    case 63: name = "NX_VISUALIZE_CLOTH_MESH"; break;
    case 64: name = "NX_VISUALIZE_CLOTH_COLLISIONS"; break;
    case 65: name = "NX_VISUALIZE_CLOTH_SELFCOLLISIONS"; break;
    case 66: name = "NX_VISUALIZE_CLOTH_WORKPACKETS"; break;
    case 67: name = "NX_VISUALIZE_CLOTH_SLEEP"; break;
    case 68: name = "NX_ADAPTIVE_FORCE"; break;
    case 69: name = "NX_COLL_VETO_JOINTED"; break;
    case 70: name = "NX_TRIGGER_TRIGGER_CALLBACK"; break;
    case 71: name = "NX_SELECT_HW_ALGO"; break;
    case 72: name = "NX_VISUALIZE_ACTIVE_VERTICES"; break;
    case 73: name = "NX_CCD_EPSILON"; break;
    case 74: name = "NX_SOLVER_CONVERGENCE_THRESHOLD"; break;
    case 75: name = "NX_BBOX_NOISE_LEVEL"; break;
    case 76: name = "NX_IMPLICIT_SWEEP_CACHE_SIZE"; break;
    case 77: name = "NX_DEFAULT_SLEEP_ENERGY"; break;
    case 78: name = "NX_CONSTANT_FLUID_MAX_PACKETS"; break;
    case 79: name = "NX_CONSTANT_FLUID_MAX_PARTICLES_PER_STEP"; break;
    case 80: name = "NX_VISUALIZE_CLOTH_TEARABLE_VERTICES"; break;
    case 81: name = "NX_VISUALIZE_CLOTH_TEARING"; break;
    case 82: name = "NX_VISUALIZE_CLOTH_ATTACHMENT"; break;
    case 83: name = "NX_VISUALIZE_SOFTBODY_MESH"; break;
    case 84: name = "NX_VISUALIZE_SOFTBODY_COLLISIONS"; break;
    case 85: name = "NX_VISUALIZE_SOFTBODY_WORKPACKETS"; break;
    case 86: name = "NX_VISUALIZE_SOFTBODY_SLEEP"; break;
    case 87: name = "NX_VISUALIZE_SOFTBODY_TEARABLE_VERTICES"; break;
    case 88: name = "NX_VISUALIZE_SOFTBODY_TEARING"; break;
    case 89: name = "NX_VISUALIZE_SOFTBODY_ATTACHMENT"; break;
    case 90: name = "NX_VISUALIZE_FLUID_PACKET_DATA"; break;
    case 91: name = "NX_VISUALIZE_FORCE_FIELDS"; break;
    case 92: name = "NX_VISUALIZE_CLOTH_VALIDBOUNDS"; break;
    case 93: name = "NX_VISUALIZE_SOFTBODY_VALIDBOUNDS"; break;
    case 94: name = "NX_VISUALIZE_CLOTH_SLEEP_VERTEX"; break;
    case 95: name = "NX_VISUALIZE_SOFTBODY_SLEEP_VERTEX"; break;
    case 96: name = "NX_ASYNCHRONOUS_MESH_CREATION"; break;
    case 97: name = "NX_FORCE_FIELD_CUSTOM_KERNEL_EPSILON"; break;
    case 98: name = "NX_IMPROVED_SPRING_SOLVER"; break;
    case 99: name = "NX_FAST_MASSIVE_BP_VOLUME_DELETION"; break;
    case 100: name = "NX_LEGACY_JOINT_DRIVE"; break;
    case 101: name = "NX_VISUALIZE_CLOTH_HIERARCHY"; break;
    case 102: name = "NX_VISUALIZE_CLOTH_HARD_STRETCHING_LIMITATION"; break;
    case 103: name = "NX_PARAMS_NUM_VALUES"; break;
    }
    return name;
}

/* ------------------------------------------------------------------ */
/* 0x008a9a70, 3455 bytes.
 * The other half of the PhysX parameter table: name -> NxParameter id.
 * A flat else-if chain over _stricmp(); every hit stores the id and
 * leaves the chain, so MSVC copies the return block into each arm. */
extern "C" bool FUN_008a9a70(const char *name, unsigned int *param)
{
    bool ok = false;

    if (name != 0) {
        if (_stricmp(name, "NX_PENALTY_FORCE") == 0) { *param = 0; ok = true; }
        else if (_stricmp(name, "NX_SKIN_WIDTH") == 0) { *param = 1; ok = true; }
        else if (_stricmp(name, "NX_DEFAULT_SLEEP_LIN_VEL_SQUARED") == 0) { *param = 2; ok = true; }
        else if (_stricmp(name, "NX_DEFAULT_SLEEP_ANG_VEL_SQUARED") == 0) { *param = 3; ok = true; }
        else if (_stricmp(name, "NX_BOUNCE_THRESHOLD") == 0) { *param = 4; ok = true; }
        else if (_stricmp(name, "NX_DYN_FRICT_SCALING") == 0) { *param = 5; ok = true; }
        else if (_stricmp(name, "NX_STA_FRICT_SCALING") == 0) { *param = 6; ok = true; }
        else if (_stricmp(name, "NX_MAX_ANGULAR_VELOCITY") == 0) { *param = 7; ok = true; }
        else if (_stricmp(name, "NX_CONTINUOUS_CD") == 0) { *param = 8; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZATION_SCALE") == 0) { *param = 9; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_WORLD_AXES") == 0) { *param = 10; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_BODY_AXES") == 0) { *param = 11; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_BODY_MASS_AXES") == 0) { *param = 12; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_BODY_LIN_VELOCITY") == 0) { *param = 13; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_BODY_ANG_VELOCITY") == 0) { *param = 14; ok = true; }
        else if (_stricmp(name, "NX_DUMMY15") == 0) { *param = 15; ok = true; }
        else if (_stricmp(name, "NX_DUMMY16") == 0) { *param = 16; ok = true; }
        else if (_stricmp(name, "NX_DUMMY17") == 0) { *param = 17; ok = true; }
        else if (_stricmp(name, "NX_DUMMY18") == 0) { *param = 18; ok = true; }
        else if (_stricmp(name, "NX_DUMMY19") == 0) { *param = 19; ok = true; }
        else if (_stricmp(name, "NX_DUMMY20") == 0) { *param = 20; ok = true; }
        else if (_stricmp(name, "NX_DUMMY21") == 0) { *param = 21; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_BODY_JOINT_GROUPS") == 0) { *param = 22; ok = true; }
        else if (_stricmp(name, "NX_DUMMY23") == 0) { *param = 23; ok = true; }
        else if (_stricmp(name, "NX_DUMMY24") == 0) { *param = 24; ok = true; }
        else if (_stricmp(name, "NX_DUMMY25") == 0) { *param = 25; ok = true; }
        else if (_stricmp(name, "NX_DUMMY26") == 0) { *param = 26; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_JOINT_LOCAL_AXES") == 0) { *param = 27; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_JOINT_WORLD_AXES") == 0) { *param = 28; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_JOINT_LIMITS") == 0) { *param = 29; ok = true; }
        else if (_stricmp(name, "NX_DUMMY30") == 0) { *param = 30; ok = true; }
        else if (_stricmp(name, "NX_DUMMY31") == 0) { *param = 31; ok = true; }
        else if (_stricmp(name, "NX_DUMMY32") == 0) { *param = 32; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CONTACT_POINT") == 0) { *param = 33; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CONTACT_NORMAL") == 0) { *param = 34; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CONTACT_ERROR") == 0) { *param = 35; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CONTACT_FORCE") == 0) { *param = 36; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_ACTOR_AXES") == 0) { *param = 37; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_AABBS") == 0) { *param = 38; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_SHAPES") == 0) { *param = 39; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_AXES") == 0) { *param = 40; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_COMPOUNDS") == 0) { *param = 41; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_VNORMALS") == 0) { *param = 42; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_FNORMALS") == 0) { *param = 43; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_EDGES") == 0) { *param = 44; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_SPHERES") == 0) { *param = 45; ok = true; }
        else if (_stricmp(name, "NX_DUMMY46") == 0) { *param = 46; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_STATIC") == 0) { *param = 47; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_DYNAMIC") == 0) { *param = 48; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_FREE") == 0) { *param = 49; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_CCD") == 0) { *param = 50; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_COLLISION_SKELETONS") == 0) { *param = 51; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_EMITTERS") == 0) { *param = 52; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_POSITION") == 0) { *param = 53; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_VELOCITY") == 0) { *param = 54; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_KERNEL_RADIUS") == 0) { *param = 55; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_BOUNDS") == 0) { *param = 56; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_PACKETS") == 0) { *param = 57; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_MOTION_LIMIT") == 0) { *param = 58; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_DYN_COLLISION") == 0) { *param = 59; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_STC_COLLISION") == 0) { *param = 60; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_MESH_PACKETS") == 0) { *param = 61; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_DRAINS") == 0) { *param = 62; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_MESH") == 0) { *param = 63; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_COLLISIONS") == 0) { *param = 64; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_SELFCOLLISIONS") == 0) { *param = 65; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_WORKPACKETS") == 0) { *param = 66; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_SLEEP") == 0) { *param = 67; ok = true; }
        else if (_stricmp(name, "NX_ADAPTIVE_FORCE") == 0) { *param = 68; ok = true; }
        else if (_stricmp(name, "NX_COLL_VETO_JOINTED") == 0) { *param = 69; ok = true; }
        else if (_stricmp(name, "NX_TRIGGER_TRIGGER_CALLBACK") == 0) { *param = 70; ok = true; }
        else if (_stricmp(name, "NX_SELECT_HW_ALGO") == 0) { *param = 71; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_ACTIVE_VERTICES") == 0) { *param = 72; ok = true; }
        else if (_stricmp(name, "NX_CCD_EPSILON") == 0) { *param = 73; ok = true; }
        else if (_stricmp(name, "NX_SOLVER_CONVERGENCE_THRESHOLD") == 0) { *param = 74; ok = true; }
        else if (_stricmp(name, "NX_BBOX_NOISE_LEVEL") == 0) { *param = 75; ok = true; }
        else if (_stricmp(name, "NX_IMPLICIT_SWEEP_CACHE_SIZE") == 0) { *param = 76; ok = true; }
        else if (_stricmp(name, "NX_DEFAULT_SLEEP_ENERGY") == 0) { *param = 77; ok = true; }
        else if (_stricmp(name, "NX_CONSTANT_FLUID_MAX_PACKETS") == 0) { *param = 78; ok = true; }
        else if (_stricmp(name, "NX_CONSTANT_FLUID_MAX_PARTICLES_PER_STEP") == 0) { *param = 79; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_TEARABLE_VERTICES") == 0) { *param = 80; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_TEARING") == 0) { *param = 81; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_ATTACHMENT") == 0) { *param = 82; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_MESH") == 0) { *param = 83; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_COLLISIONS") == 0) { *param = 84; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_WORKPACKETS") == 0) { *param = 85; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_SLEEP") == 0) { *param = 86; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_TEARABLE_VERTICES") == 0) { *param = 87; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_TEARING") == 0) { *param = 88; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_ATTACHMENT") == 0) { *param = 89; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FLUID_PACKET_DATA") == 0) { *param = 90; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_FORCE_FIELDS") == 0) { *param = 91; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_VALIDBOUNDS") == 0) { *param = 92; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_VALIDBOUNDS") == 0) { *param = 93; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_SLEEP_VERTEX") == 0) { *param = 94; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_SOFTBODY_SLEEP_VERTEX") == 0) { *param = 95; ok = true; }
        else if (_stricmp(name, "NX_ASYNCHRONOUS_MESH_CREATION") == 0) { *param = 96; ok = true; }
        else if (_stricmp(name, "NX_FORCE_FIELD_CUSTOM_KERNEL_EPSILON") == 0) { *param = 97; ok = true; }
        else if (_stricmp(name, "NX_IMPROVED_SPRING_SOLVER") == 0) { *param = 98; ok = true; }
        else if (_stricmp(name, "NX_FAST_MASSIVE_BP_VOLUME_DELETION") == 0) { *param = 99; ok = true; }
        else if (_stricmp(name, "NX_LEGACY_JOINT_DRIVE") == 0) { *param = 100; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_HIERARCHY") == 0) { *param = 101; ok = true; }
        else if (_stricmp(name, "NX_VISUALIZE_CLOTH_HARD_STRETCHING_LIMITATION") == 0) { *param = 102; ok = true; }
        else if (_stricmp(name, "NX_PARAMS_NUM_VALUES") == 0) { *param = 103; ok = true; }
    }
    return ok;
}
