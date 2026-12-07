#pragma once

/* DiskFileSystem: OS disk filesystem implementation.
 *
 * RTTI evidence: 10 vtable slots.
 * Provenance:
 *   slot 5  vfunc_05  delegates pointer argument to helper routine
 */
class DiskFileSystem {
public:
    virtual ~DiskFileSystem();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(void *p);
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int a, int b, int c, int d, int e);
};
