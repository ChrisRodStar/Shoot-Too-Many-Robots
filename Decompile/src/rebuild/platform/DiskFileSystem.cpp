/* Rebuilt unit: platform/DiskFileSystem.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/DiskFileSystem.h"

extern "C" int diskFsHelper(void *p);

/* Forwards pointer argument to helper routine. */
int DiskFileSystem::vfunc_05(void *p)
{
    return diskFsHelper(p);
}
