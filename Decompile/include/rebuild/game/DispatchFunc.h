#pragma once

/* DispatchFunc: forwards three payload dwords from an event record to the
 * global dispatcher at 0x00af298c via 0x00481890.
 *
 * Provenance:
 *   0x00481910  vfunc_01  reads arg+0x10, +0x14, +0x18 and calls
 *                         0x00481890 on *0x00af298c.
 */
struct DispatchFuncArg {
    char pad_00[0x10];
    unsigned int field_10;
    unsigned int field_14;
    unsigned int field_18;
};

struct DispatchTarget {
    void FUN_00481890(unsigned int a, unsigned int b, unsigned int c);
};

extern "C" DispatchTarget *g_dispatchTarget; /* 0x00af298c */

class DispatchFunc {
public:
    virtual void vfunc_00();
    virtual void vfunc_01(DispatchFuncArg *arg);
};
