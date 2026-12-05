#pragma once

/* BaseGraphicsObject: a destructible object.
 *
 * RTTI evidence: a 1-slot vtable whose slot 0 is BaseGraphicsObject::vfunc_02,
 * the scalar deleting destructor.
 *
 * Proven body: vfunc_02 calls the class destructor, then frees this when
 * flags & 1.
 */
class BaseGraphicsObject {
public:
    virtual ~BaseGraphicsObject();
    virtual void *vfunc_02(unsigned int flags);
};
