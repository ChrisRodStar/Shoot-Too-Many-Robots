#pragma once

/* D3D9Texture3d: 3D texture graphics object.
 *
 * RTTI evidence: vtable 0x009eecc8 (7 slots).
 * Provenance:
 *   0x005d2ea0  slot 2  vfunc_02  scalar deleting destructor calling 0x005d2c30
 *   0x005d2e60  slot 4  vfunc_04  writes this+0x30 to *out
 *   0x005d2e50  slot 5  vfunc_05  writes this+0x34 to *out and returns true
 */
class D3D9Texture3d {
public:
    virtual ~D3D9Texture3d();
    virtual void *vfunc_02(unsigned char flags);
    virtual void **vfunc_04(void **out);
    virtual bool vfunc_05(unsigned int *out);

private:
    char pad_04[0x2c];
    void *m_field_30;        /* +0x30 */
    unsigned int m_field_34; /* +0x34 */
};
