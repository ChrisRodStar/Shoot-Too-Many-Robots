#pragma once

#include <exception>
#include <string>

/* logic_error: standard logic_error exception wrapper.
 *
 * RTTI evidence: 2 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  returns m_bx.ptr if m_res (+0x24) >= 16 else inline m_bx.buf (+0x10)
 */
class logic_error : public std::exception {
public:
    virtual ~logic_error();
    virtual const char *vfunc_01();

private:
    std::string m_message; /* +0x0c */
};
