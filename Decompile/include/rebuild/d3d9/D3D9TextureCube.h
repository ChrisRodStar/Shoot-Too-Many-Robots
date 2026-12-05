#pragma once

/* D3D9TextureCube: cube texture graphics object.
 *
 * RTTI evidence: primary vtable 0x009eece8 installed by destructor
 * 0x005d2d40; slot 2 is D3D9TextureCube::vfunc_02 (0x005d2ec0), the
 * scalar deleting destructor.
 */
class D3D9TextureCube {
public:
    virtual ~D3D9TextureCube();
    virtual void *vfunc_02(unsigned char flags);
};
