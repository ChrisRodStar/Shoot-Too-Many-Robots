/* Rebuilt unit: game/PCCommerceManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/PCCommerceManager.h"

/* Virtual destructor body; the compiler also emits the scalar deleting
 * destructor at slot 0 of the retail vtable. */
PCCommerceManager::~PCCommerceManager() {}

/* PC commerce does not support purchase checkout. */
bool PCCommerceManager::vfunc_05(int p1, int p2, int p3, int p4)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    return false;
}

/* PC commerce does not support product query. */
bool PCCommerceManager::vfunc_07(int p1, int p2)
{
    (void)p1;
    (void)p2;
    return false;
}

/* PC commerce does not support DLC enumeration. */
bool PCCommerceManager::vfunc_08(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    (void)p5;
    (void)p6;
    (void)p7;
    (void)p8;
    (void)p9;
    return false;
}

/* PC commerce does not support entitlement lookup. */
bool PCCommerceManager::vfunc_13(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    (void)p5;
    (void)p6;
    (void)p7;
    (void)p8;
    (void)p9;
    return false;
}

/* PC commerce does not support store overlay display. */
bool PCCommerceManager::vfunc_14(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    (void)p5;
    (void)p6;
    (void)p7;
    (void)p8;
    (void)p9;
    return false;
}
