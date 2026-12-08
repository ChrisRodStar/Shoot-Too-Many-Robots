/* Rebuilt unit: game/PackageSyncFile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/PackageSyncFile.h"

bool PackageSyncFile::vfunc_05()
{
    return m_owner04->m_sub34.IsOpen();
}

unsigned __int64 PackageSyncFile::vfunc_09()
{
    return m_size20;
}

bool PackageSyncFile::vfunc_11()
{
    return vfunc_05();
}

int PackageSyncFile::vfunc_12()
{
    if (m_pos18 >= 0 && (unsigned __int64)m_pos18 >= m_size20) {
        return 1;
    }
    return 0;
}
