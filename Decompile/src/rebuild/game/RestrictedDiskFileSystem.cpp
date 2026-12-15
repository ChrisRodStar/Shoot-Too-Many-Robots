/* Rebuilt unit: game/RestrictedDiskFileSystem.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/RestrictedDiskFileSystem.h"

bool RestrictedDiskFileSystem::vfunc_01(const RdfsPath* path, int arg1)
{
    if (path->StartsWith(&m_rootPath)) {
        return BaseVfunc01(path, arg1);
    }
    return false;
}

bool RestrictedDiskFileSystem::vfunc_05(const RdfsPath* path)
{
    if (path->StartsWith(&m_rootPath)) {
        return RdfsHelper05(path);
    }
    return false;
}

bool RestrictedDiskFileSystem::vfunc_07(const RdfsPath* path, int arg1, int arg2)
{
    if (path->StartsWith(&m_rootPath)) {
        return BaseVfunc07(path, arg1, arg2);
    }
    return false;
}

bool RestrictedDiskFileSystem::vfunc_09(const RdfsPath* path, int a, int b, int c, int d)
{
    if (path->StartsWith(&m_rootPath)) {
        return RdfsHelper09(path, a, b, c, d);
    }
    return false;
}

struct C0082d200 { void FUN_0082c640(); void *vfunc_00(int flags); };
void *C0082d200::vfunc_00(int flags) { FUN_0082c640(); if (flags & 1) ::operator delete(this); return this; }
