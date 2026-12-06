#pragma once

/* GUIFileOpener: Scaleform file opener interface adapter.
 *
 * RTTI evidence: 4 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  returns 0 (64-bit) taking 1 arg
 *   slot 3  vfunc_03  forwards (url, mode, extra) to virtual slot 1 (vfunc_01)
 */
class GUIFileOpener {
public:
    virtual ~GUIFileOpener();
    virtual void *vfunc_01(const char *url, int flags, int mode);
    virtual long long vfunc_02(const char *url);
    virtual void *vfunc_03(const char *url, int flags, int mode, int extra);
};
