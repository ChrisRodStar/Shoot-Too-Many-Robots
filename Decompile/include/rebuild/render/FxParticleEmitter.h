#pragma once

/* Recovered layout for FxParticleEmitter from disassembly in render/FxParticleEmitter.cpp:
 *   0x18: SSO string buffer / pointer (std::string at 0x14, _Myres at 0x2c)
 *   0x38: unsigned char m_flag38 (0x008a07d0)
 *   0x4c: unsigned char m_flag4c (0x0089e870)
 *   0x70: unsigned char m_flag70 (0x008a07d0)
 *   0x7a: unsigned char m_data7a (0x0089e880)
 *   0x84: unsigned char m_flag84 (0x0089e870, 0x0089e880)
 *   0xdc: float m_vecX, m_vecY, m_vecZ (0x008a0800)
 *   0xe8: unsigned char m_flagE8 (0x008a0800)
 *   0xec: SubObject m_subEC (0x0089e880)
 */

struct FxParticleEmitterVec3 {
    float x;
    float y;
    float z;
};

struct FxParticleEmitterSubEC {
    void Reset();
};

struct FxParticleEmitterManagerSub1C {
    void Unregister(void* item);
    void* GetItemA(unsigned int idx);
    struct FxParticleItemB* GetItemB(unsigned int idx);
};

struct FxParticleItemB {
    unsigned char pad_00[0xfc];
    float m_valFC;
};

struct FxParticleDrawCtx {
    void Submit(void* a, FxParticleItemB* b);
};

struct FxParticleEmitterManager {
    unsigned char pad_00[0x1c];
    FxParticleEmitterManagerSub1C sub1c;
};

extern FxParticleEmitterManager* g_fxParticleEmitterManager;

class FxParticleEmitter {
public:
    unsigned char pad_00[0x18];
    union {
        char buf[16];
        char* ptr;
    } m_name;
    unsigned int m_nameLen;
    unsigned int m_nameRes;
    unsigned char pad_30[0x08];
    unsigned char m_flag38;
    unsigned char pad_39[0x13];
    unsigned char m_flag4c;
    unsigned char pad_4d[0x23];
    unsigned char m_flag70;
    unsigned char pad_71[0x09];
    unsigned char m_data7a[0x0a];
    unsigned char m_flag84;
    unsigned char pad_85[0x57];
    FxParticleEmitterVec3 m_vecDC;
    unsigned char m_flagE8;
    unsigned char pad_E9[0x03];
    FxParticleEmitterSubEC m_subEC;

    const char* vfunc_01();
    int vfunc_04();
    void vfunc_06();
    void vfunc_08();
    void vfunc_17(unsigned char flag, const FxParticleEmitterVec3& vec);
};

/* Secondary interface / base at +0x14 of FxParticleEmitter (0x0089e900). */
class FxParticleEmitterDrawable {
public:
    unsigned char pad_00[0x66];
    unsigned short m_id66;
    unsigned short m_id68;
    unsigned char pad_6a[0x06];
    unsigned char m_flag70;
    unsigned char pad_71[0x67];
    FxParticleEmitterSubEC m_subD8;

    void vfunc_02(int, int, int, FxParticleDrawCtx* ctx);
};
