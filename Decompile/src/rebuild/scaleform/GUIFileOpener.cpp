/* Rebuilt unit: scaleform/GUIFileOpener.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GUIFileOpener.h"

/* Returns 0 when file modification timestamp lookup is unavailable. */
long long GUIFileOpener::vfunc_02(const char *url)
{
    (void)url;
    return 0;
}

/* Forwards open request arguments to virtual slot 1. */
void *GUIFileOpener::vfunc_03(const char *url, int flags, int mode, int extra)
{
    (void)flags;
    return vfunc_01(url, mode, extra);
}
