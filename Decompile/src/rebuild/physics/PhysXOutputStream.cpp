#include "rebuild/physics/PhysXOutputStream.h"

/* Default stream hook returns success. */
int PhysXOutputStream::vfunc_01(int a, int b, int c)
{
    (void)a;
    (void)b;
    (void)c;
    return 0;
}
