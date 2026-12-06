#pragma once

/* GAcquireInterface: Scaleform resource acquire interface.
 *
 * RTTI evidence: 5 vtable slots.
 * Provenance:
 *   slot 1  CanAcquire  always returns true
 */
class GAcquireInterface {
public:
    virtual ~GAcquireInterface();
    virtual bool CanAcquire();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};
