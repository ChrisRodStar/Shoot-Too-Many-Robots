#pragma once

/* Campfire_FxPrecipitation: Campfire precipitation FX node.
 *
 * RTTI evidence: 0x009ecf6c (15 vtable slots).
 * Provenance:
 *   slot 0   inherited Component slot
 *   slot 1   vfunc_01  returns "Precipitation"
 *   slot 2   vfunc_02  precipitation resolver
 *   slot 3   vfunc_03  precipitation update
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  precipitation update
 *   slot 6   vfunc_06  copies the node parameters into the renderer global
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 13  inherited GThread slot
 *   slot 14  vfunc_14  destructor-size body
 */
class Campfire_FxPrecipitation {
public:
    virtual ~Campfire_FxPrecipitation();
    virtual const char *vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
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
};
