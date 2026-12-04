#pragma once

/* Steam callback layout from the retail Run slots.
 * 0x007a9a00 loads the owner at +0x0c and member pointer at +0x10.
 * 0x00799b30 also applies the multiple-inheritance adjustment at +0x14.
 */
template <typename Owner, typename Event>
class CCallback {
    void *m_vtable;
    unsigned char m_flags;
    int m_callbackId;
    Owner *m_owner;
    void (Owner::*m_handler)(Event *);

public:
    void vfunc_00(Event *event, bool, unsigned long long);
    void vfunc_01(Event *event);
    int vfunc_02();
};
