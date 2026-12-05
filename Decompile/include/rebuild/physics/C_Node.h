#pragma once

/* C_Node: a physics node base type.
 *
 * RTTI evidence
 *   0x00a47784  3-slot C_Node vtable; slot 1 is C_Node::vfunc_01 at
 *               0x0067b860.
 *
 * Proven body
 *   0x0067b860 vfunc_01  returns 0x16 (22)
 */
class C_Node {
public:
    virtual int vfunc_01();
};
