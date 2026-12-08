#pragma once

/* SomervilleCamera: camera transition logic.
 *
 * RTTI evidence: 1 vtable, 18 slots (vfunc_00 .. vfunc_17).
 * Provenance: retail disassembly of game/SomervilleCamera.cpp.
 *
 * Member offsets are recovered from disassembly; fields without a recovered
 * original name are named by their offset.
 */
class SomervilleCamera {
public:
    virtual ~SomervilleCamera();
    virtual SomervilleCamera *vfunc_00(unsigned char param_1);
    virtual void vfunc_01(unsigned int *param_1);
    virtual int vfunc_09();
    virtual void vfunc_02(unsigned int param_1, int param_2, int param_3);
    virtual void vfunc_03(int param_1, int param_2);
    virtual float vfunc_08(float *param_1);
    virtual unsigned int vfunc_12(unsigned int param_1);
    virtual void vfunc_15(unsigned int param_1, unsigned int param_2, unsigned int param_3);
    virtual void vfunc_16(void);
    virtual void vfunc_17(unsigned int *param_1);
    virtual void ClientTransition(unsigned int param_1, unsigned int param_2);
    virtual void ServerDisableTransition(unsigned int param_1);

    /* recovered member layout (offsets in bytes from this) */
    float m_0x104;
    float m_0x108;
    float m_0x10c;
    float m_0x110;
    float m_0x114;
    float m_0x118;
    float m_0x11c;
    float m_0x178;
    unsigned int m_0x74;
    unsigned int m_0x78;
    unsigned int m_0x7c;
    unsigned int m_0x80;
    unsigned int m_0x458;
    unsigned int m_0x45c;
    unsigned int m_0x490;
    unsigned int m_0x494;
    unsigned int m_0x4c4[24];   // vfunc_17 source block (0x18 dwords)
    unsigned char m_0x20;
    int m_0xa0;                 // vfunc_09 returns address of this member
    float m_0x524;
    float m_0x528;
    float m_0x52c;
    float m_0x530;
    float m_0x534;
    float m_0x538;
};
