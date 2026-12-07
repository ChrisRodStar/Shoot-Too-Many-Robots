#pragma once

/* MovementStateSource: object providing movement state input at offset 0x18. */
struct MovementStateSource {
    unsigned char padding[0x18];
    int value;
};

struct MovementVec3 {
    float x;
    float y;
    float z;
};

/* MovementState: character movement state base class.
 *
 * RTTI evidence: 7 vtable slots.
 * Provenance:
 *   slot 5  vfunc_05  stores source pointer at +0x04 and source->value (+0x18) at +0x08
 */
class MovementState {
public:
    virtual ~MovementState();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(MovementStateSource *source);
    virtual MovementVec3 vfunc_06(int param1, int param2);

    MovementStateSource *m_source;
    int m_value;
};
