/* Rebuilt unit: platform/DiskFileSystem.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/DiskFileSystem.h"

extern "C" int diskFsHelper(void *p);
extern "C" void diskFsHelper5(int a, int b, int c, int d, int e);

/* Forwards pointer argument to helper routine. */
int DiskFileSystem::vfunc_05(void *p)
{
    return diskFsHelper(p);
}

void DiskFileSystem::vfunc_09(int a, int b, int c, int d, int e)
{
    diskFsHelper5(a, b, c, d, e);
}
