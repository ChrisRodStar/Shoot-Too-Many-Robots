#pragma once

class InjectionMeshBase {
public:
    virtual void vfunc_01() {}
    virtual ~InjectionMeshBase();
};

/* InjectionMesh: mesh injection component.
 *
 * Proven bodies
 *   0x007778e0 vfunc_01  if bit 0 of m_flags (0xe0) is clear and bit 1 is set,
 *                        tail-calls 0x00777390.
 *   0x00777900 vfunc_02  scalar deleting destructor (calls base dtor 0x75c540).
 */
class InjectionMesh : public InjectionMeshBase {
public:
    virtual void vfunc_01();
    virtual ~InjectionMesh();

    void FUN_00777390();

private:
    unsigned char m_pad04[0xdc];  // offsets 0x04..0xdf
    unsigned char m_flags;        // offset 0xe0
};
