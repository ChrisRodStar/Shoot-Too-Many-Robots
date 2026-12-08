/* Rebuilt unit: platform/BufferedSyncFile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/BufferedSyncFile.h"

unsigned int BufferedSyncFile::vfunc_01(void* dst, unsigned int count)
{
    if (!vfunc_06()) {
        return 0;
    }
    unsigned int avail = m_size - m_pos;
    if (count >= avail) {
        count = avail;
    }
    memcpy(dst, m_buf + m_pos, count);
    m_pos += count;
    return count;
}

bool BufferedSyncFile::vfunc_05()
{
    return m_buf != 0;
}

unsigned __int64 BufferedSyncFile::vfunc_09()
{
    return m_size;
}

bool BufferedSyncFile::vfunc_12()
{
    return m_pos >= m_size;
}
