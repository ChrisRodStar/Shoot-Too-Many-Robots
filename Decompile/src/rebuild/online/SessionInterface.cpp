/* Rebuilt unit: online/SessionInterface.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/SessionInterface.h"

/* Global pointer and helpers bound by relocation. */
extern "C" void *g_af298c;      /* the profile manager singleton */

/* Thiscall helpers reached by vfunc_02/44/45/47. */
struct SessionHelpers {
    void FUN_0071d9f0(int a);
    void FUN_007271a0();
    void FUN_00726940();
};

/* Thiscall helper reached by vfunc_57. */
struct ColorFmt {
    int FUN_00714f30();
};

SessionInterface *SessionInterface::vfunc_00(char flags) {
    this->~SessionInterface();
    if (flags & 1)
        operator delete(this);
    return this;
}

char SessionInterface::vfunc_01() {
    return m_f2d;
}

char SessionInterface::vfunc_02(char mask) {
    char old = m_f2d;
    m_f2d = old & mask;
    if (old != m_f2d)
        ((SessionHelpers *)g_af298c)->FUN_0071d9f0(m_f34);
    return m_f2d;
}

int SessionInterface::vfunc_18(int a, int b) {
    (void)a; (void)b;
    return m_f28;
}

int SessionInterface::vfunc_28() {
    return m_f70;
}

bool SessionInterface::vfunc_31(int a, int b) {
    (void)a; (void)b;
    return true;
}

void SessionInterface::vfunc_44() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_45() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

void SessionInterface::vfunc_47() {
    ((SessionHelpers *)this)->FUN_007271a0();
    ((SessionHelpers *)this)->FUN_00726940();
}

int SessionInterface::vfunc_48() {
    return m_f30;
}

void SessionInterface::vfunc_54(int a, int b, int c, int d, int e) {
    (void)a; (void)b; (void)c; (void)d; (void)e;
}

char SessionInterface::vfunc_55() {
    return m_f2c;
}

float SessionInterface::vfunc_56(int a, int b) {
    (void)a; (void)b;
    return 0.0f;
}

bool SessionInterface::vfunc_57(int arg) {
    return ((ColorFmt *)&arg)->FUN_00714f30() == 3;
}