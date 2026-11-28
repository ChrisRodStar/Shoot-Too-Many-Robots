/*
 * bank_0088 worker w4, C++ part.
 *
 *  008a6130  27-byte forwarding wrapper; the inner callee is a thiscall
 *            member and its receiver is an uninitialised stack slot.
 *  008a5ce0 / 008a5d50  logging helpers: vsprintf into an 0x800-byte stack
 *            buffer, then a virtual call on the global logger object.
 *
 * MSVC 2008 SP1, /O2 /MD /TP.
 */

#include <stdarg.h>
#include <stdio.h>

struct Bank0088W4Callee {
    void FUN_008a8030(int a, int b, int c);
};

struct Bank0088W4Logger {
    virtual void slot0();
    virtual void slot1(int level, const char *text);
};

extern "C" Bank0088W4Logger *DAT_00c12780;

extern "C" void __cdecl FUN_008a6130(int a, int b, int c)
{
    int tmp;

    ((Bank0088W4Callee *)&tmp)->FUN_008a8030(a, b, c);
}

extern "C" void __cdecl FUN_008a5ce0(const char *fmt, ...)
{
    char buffer[0x800];
    va_list ap;

    if (DAT_00c12780 != 0) {
        va_start(ap, fmt);
        vsprintf(buffer, fmt, ap);
        DAT_00c12780->slot1(1, buffer);
    }
}

extern "C" void __cdecl FUN_008a5d50(const char *fmt, ...)
{
    char buffer[0x800];
    va_list ap;

    if (DAT_00c12780 != 0) {
        va_start(ap, fmt);
        vsprintf(buffer, fmt, ap);
        DAT_00c12780->slot1(0, buffer);
    }
}
