#pragma once

/* Campfire_FxEventTrigger: Campfire event trigger FX node.
 *
 * RTTI evidence: 0x009ec73c (15 vtable slots).
 * Provenance:
 *   slot 0   deleting destructor
 *   slot 1   vfunc_01  returns "EventTrigger"
 *   slot 2   vfunc_02  resolves and dispatches the configured event
 *   slot 3   vfunc_03  no-op taking 1 int argument
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  evaluates the event target
 *   slot 6   vfunc_06  no-op taking 0 arguments
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 13  vfunc_13  event trigger body
 *   slot 14  inherited GSysAlloc slot
 */
struct IntegerProperty {
    const char *GetName();                      /* 0x0078ce70 */
};

class Campfire_FxEventTrigger {
public:
    virtual ~Campfire_FxEventTrigger();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *name);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(int param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14();

    unsigned char m_pad_004[0x10];
    IntegerProperty m_property;                 /* +0x014 */
};
