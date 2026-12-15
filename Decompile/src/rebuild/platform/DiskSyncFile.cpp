/* Rebuilt unit: platform/DiskSyncFile.cpp */

#include "rebuild/platform/DiskSyncFile.h"
#include <stdarg.h>

extern "C" {
    __declspec(dllimport) unsigned int __cdecl fread(void* ptr, unsigned int size, unsigned int count, void* fp);
    __declspec(dllimport) unsigned int __cdecl fwrite(const void* ptr, unsigned int size, unsigned int count, void* fp);
    __declspec(dllimport) int __cdecl fflush(void* fp);
    __declspec(dllimport) int __cdecl vfprintf(void* fp, const char* fmt, va_list ap);
    __declspec(dllimport) int __cdecl feof(void* fp);
    __declspec(dllimport) int __cdecl fclose(void* fp);
}

extern "C" bool sub_0082d140(void* fp, int a, int b, int c);
extern "C" bool sub_0082d6b0(void* fp, void* out);
struct DiskFlags { unsigned char v; };
extern "C" int sub_0082d040(const DiskFilePath* path, DiskFlags flags);

unsigned int DiskSyncFile::vfunc_01(void* buf, unsigned int size)
{
    if (vfunc_06() && m_fp)
    {
        return fread(buf, 1, size, m_fp);
    }
    return 0;
}

bool DiskSyncFile::vfunc_02(void* out)
{
    if (vfunc_06())
    {
        return sub_0082d6b0(m_fp, out);
    }
    return false;
}

unsigned int DiskSyncFile::vfunc_03(const void* buf, unsigned int size)
{
    if (vfunc_07() && m_fp)
    {
        return fwrite(buf, 1, size, m_fp);
    }
    return 0;
}

DiskFilePath DiskSyncFile::vfunc_04()
{
    return m_path;
}

bool DiskSyncFile::vfunc_05()
{
    return m_fp != 0;
}

bool DiskSyncFile::vfunc_06()
{
    return vfunc_05() && (m_mode == 0 || m_mode == 3 || m_mode == 4);
}

bool DiskSyncFile::vfunc_07()
{
    return vfunc_05() && (m_mode == 1 || m_mode == 2 || m_mode == 3 || m_mode == 4);
}

void DiskSyncFile::vfunc_08()
{
    if (vfunc_07())
    {
        fflush(m_fp);
    }
}

int DiskSyncFile::vfunc_09()
{
    DiskFlags f = { m_flags };
    return sub_0082d040(&m_path, f);
}

void DiskSyncFile::vfunc_10(const char* fmt, ...)
{
    if (vfunc_07() && m_fp)
    {
        va_list ap;
        va_start(ap, fmt);
        vfprintf(m_fp, fmt, ap);
        va_end(ap);
    }
}

bool DiskSyncFile::vfunc_12()
{
    if (!m_fp)
        return true;
    return feof(m_fp) != 0;
}

bool DiskSyncFile::vfunc_13(int a, int b, int c)
{
    if (vfunc_11())
    {
        return sub_0082d140(m_fp, a, b, c);
    }
    return false;
}

struct C0082d690 { void FUN_0082c710(); void *vfunc_00(int flags); };
void *C0082d690::vfunc_00(int flags) { FUN_0082c710(); if (flags & 1) ::operator delete(this); return this; }
