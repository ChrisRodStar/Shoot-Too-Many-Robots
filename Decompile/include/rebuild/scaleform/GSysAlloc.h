#pragma once

/* GSysAlloc: Scaleform system allocator interface.
 *
 * Proven bodies
 *   0x00401040 GSysAlloc  default constructor
 *   0x0060a980 vfunc_03   returns false
 *   0x00401050 vfunc_04   returns 0
 *   0x0060f690 vfunc_05   returns false
 *   0x008e5da0 vfunc_06   returns 0
 *   0x007ad640 vfunc_10   no-op
 *   0x008a07f0 vfunc_11   no-op
 *   0x00401060 vfunc_12   scalar deleting destructor
 */
class GSysAlloc {
public:
    GSysAlloc();
    virtual bool vfunc_03(int, int, int, int);
    virtual int vfunc_04(int, int, int, int);
    virtual bool vfunc_05(int, int, int);
    virtual int vfunc_06();
    virtual void vfunc_10(int);
    virtual void vfunc_11(int, int, int);
    virtual ~GSysAlloc();
};
