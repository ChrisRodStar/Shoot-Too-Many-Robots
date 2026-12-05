#pragma once

/* FatboyLimbControls: limb controller for Fatboy robots.
 *
 * RTTI evidence: vtable 0x009e25cc (2 slots).
 * Provenance:
 *   0x00539640  slot 0  vfunc_00  scalar deleting destructor calling 0x00533820
 *   0x0052ffa0  slot 1  vfunc_01  returns this+0xf8
 */
class FatboyLimbControls {
public:
    virtual ~FatboyLimbControls();
    virtual void *vfunc_00(unsigned char flags);
    virtual unsigned int vfunc_01();

private:
    char pad_04[0xf4];
    unsigned int m_field_f8; /* +0xf8 */
};
