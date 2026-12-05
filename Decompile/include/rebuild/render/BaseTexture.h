#pragma once

/* BaseTexture: a destructible object.
 *
 * RTTI evidence: a 1-slot vtable whose slot 0 is BaseTexture::vfunc_02,
 * the scalar deleting destructor.
 *
 * Proven body: vfunc_02 calls the class destructor, then frees this when
 * flags & 1.
 */
class BaseTexture {
public:
    virtual ~BaseTexture();
    virtual void *vfunc_02(unsigned int flags);
};
