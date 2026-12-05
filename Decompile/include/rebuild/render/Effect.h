#pragma once

/* Effect: D3DX effect graphics object.
 *
 * RTTI evidence: vtable 0x009eed30 (3 slots).
 * Provenance:
 *   0x005d3000  slot 0  vfunc_00  calls ID3DXEffect::OnLostDevice (+0x114) on this+0x3c
 *   0x005d3020  slot 1  vfunc_01  calls ID3DXEffect::OnResetDevice (+0x118) on this+0x3c
 *   0x005d34b0  slot 2  vfunc_02  scalar deleting destructor calling 0x005d33f0
 */
struct D3DXEffectVtbl {
    void *pad[69];                              /* +0x000..+0x110 */
    int (__stdcall *OnLostDevice)(void *self);  /* +0x114 */
    int (__stdcall *OnResetDevice)(void *self); /* +0x118 */
};

struct D3DXEffectResource {
    D3DXEffectVtbl *lpVtbl;
};

class Effect {
public:
    virtual ~Effect();
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void *vfunc_02(unsigned char flags);

private:
    char pad_04[0x38];
    D3DXEffectResource *m_d3dxEffect; /* +0x3c */
};
