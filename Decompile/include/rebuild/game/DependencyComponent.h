#pragma once

/* DependencyComponent: a destructible object.
 *
 * RTTI evidence: a 1-slot vtable whose slot 0 is DependencyComponent::vfunc_00,
 * the scalar deleting destructor.
 *
 * Proven body: vfunc_00 calls the class destructor, then frees this when
 * flags & 1.
 */
class DependencyComponent {
public:
    virtual ~DependencyComponent();
    virtual void *vfunc_00(unsigned int flags);
};
