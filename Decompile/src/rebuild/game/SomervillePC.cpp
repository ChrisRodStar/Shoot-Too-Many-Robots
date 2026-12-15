/* Rebuilt unit: game/SomervillePC.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SomervillePC.h"

/* Platform app singleton; only the vtable forwarders below are needed. */
struct SPCAppForward {
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
};

extern "C" SPCAppForward *g_spcApp;
extern "C" void __fastcall SPCAppResetState(SPCAppForward *app);

struct SPCManagedObject {
    virtual void Release(bool flag);
};

extern "C" SPCManagedObject *g_spcManagedA;
extern "C" SPCManagedObject *g_spcManagedB;

void SomervillePC::vfunc_02()
{
    SPCManagedObject *object = g_spcManagedA;
    g_spcManagedA = 0;
    if (object) {
        object->Release(true);
    }

    object = g_spcManagedB;
    g_spcManagedB = 0;
    if (object) {
        object->Release(true);
    }
}

/* Returns false. */
bool SomervillePC::vfunc_03()
{
    return false;
}

/* Returns false. */
bool SomervillePC::vfunc_04()
{
    return false;
}

/* Returns zero. */
long long SomervillePC::vfunc_16()
{
    return 0;
}

int SomervillePC::vfunc_05() { return 0; }
int SomervillePC::vfunc_06() { return 0; }
int SomervillePC::vfunc_07() { return 0; }
int SomervillePC::vfunc_08() { return 0; }
int SomervillePC::vfunc_09() { return 0; }
int SomervillePC::vfunc_10() { return 0; }
bool SomervillePC::vfunc_13() { return false; }

void SomervillePC::vfunc_19() { g_spcApp->s16(); }
void SomervillePC::vfunc_20() { g_spcApp->s17(); }
void SomervillePC::vfunc_21() { g_spcApp->s18(); }
void SomervillePC::vfunc_22() { g_spcApp->s19(); }
void SomervillePC::vfunc_23() { SPCAppResetState(g_spcApp); }

struct C00404fa0 { void FUN_00404f40(); void *vfunc_00(int flags); };
void *C00404fa0::vfunc_00(int flags) { FUN_00404f40(); if (flags & 1) ::operator delete(this); return this; }
