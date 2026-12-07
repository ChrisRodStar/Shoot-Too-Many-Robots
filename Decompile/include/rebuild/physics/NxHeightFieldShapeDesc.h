#pragma once

#include "rebuild/physics/NxShapeDesc.h"

/* NxHeightFieldShapeDesc: PhysX height-field shape descriptor.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns checkValid() == 0
 */
class NxHeightFieldShapeDesc : public NxShapeDesc {
public:
    virtual ~NxHeightFieldShapeDesc();
    virtual void vfunc_01();
    virtual int vfunc_02();

    unsigned int checkValid();

private:
    void *m_heightField;              /* +0x6c */
    float m_heightScale;              /* +0x70 */
    float m_rowScale;                 /* +0x74 */
    float m_columnScale;              /* +0x78 */
    unsigned short m_materialIndex;   /* +0x7c */
    unsigned short m_holeMaterial;    /* +0x7e */
    unsigned int m_meshFlags;         /* +0x80 */
};
