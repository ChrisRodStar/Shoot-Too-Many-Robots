#pragma once

/* logic_error: standard logic_error exception wrapper.
 *
 * RTTI evidence: 2 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  returns m_bx.ptr if m_res (+0x24) >= 16 else inline m_bx.buf (+0x10)
 */
class logic_error {
public:
    virtual ~logic_error();
    virtual const char *vfunc_01();

private:
    char pad_04[0x0c];
    union {
        const char *ptr; /* +0x10 */
        char buf[16];    /* +0x10 */
    } m_bx;
    unsigned int m_size; /* +0x20 */
    unsigned int m_res;  /* +0x24 */
};
