#pragma once

/* PCPlatformContent: PC platform downloadable/installed content handler.
 *
 * RTTI evidence: 6 vtable slots.
 * Provenance:
 *   slot 5  vfunc_05  no-op virtual method
 */
struct PCPlatformContentBase {
    virtual ~PCPlatformContentBase();
};

class PCPlatformContent : public PCPlatformContentBase {
public:
    virtual ~PCPlatformContent();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};
