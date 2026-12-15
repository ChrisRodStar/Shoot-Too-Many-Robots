/* Rebuilt unit: game/UserStream.cpp */

#include "rebuild/game/UserStream.h"

int stream_fclose(void* fp);
extern "C" unsigned int stream_fread(void* ptr, unsigned int size, unsigned int count, void* fp);
extern "C" unsigned int stream_fwrite(const void* ptr, unsigned int size, unsigned int count, void* fp);

NxStream::~NxStream()
{
}

UserStream::~UserStream()
{
    if (m_fp)
    {
        stream_fclose(m_fp);
    }
}

unsigned char UserStream::vfunc_01() const
{
    unsigned char b;
    stream_fread(&b, 1, 1, m_fp);
    return b;
}

unsigned short UserStream::vfunc_02() const
{
    unsigned short w;
    stream_fread(&w, 2, 1, m_fp);
    return w;
}

unsigned int UserStream::vfunc_03() const
{
    unsigned int d;
    stream_fread(&d, 4, 1, m_fp);
    return d;
}

float UserStream::vfunc_04() const
{
    float f;
    stream_fread(&f, 4, 1, m_fp);
    return f;
}

double UserStream::vfunc_05() const
{
    double f;
    stream_fread(&f, 8, 1, m_fp);
    return f;
}

void UserStream::vfunc_06(void* buffer, unsigned int size) const
{
    stream_fread(buffer, size, 1, m_fp);
}

NxStream& UserStream::vfunc_07(unsigned char b)
{
    stream_fwrite(&b, 1, 1, m_fp);
    return *this;
}

NxStream& UserStream::vfunc_08(unsigned short w)
{
    stream_fwrite(&w, 2, 1, m_fp);
    return *this;
}

NxStream& UserStream::vfunc_09(unsigned int d)
{
    stream_fwrite(&d, 4, 1, m_fp);
    return *this;
}

NxStream& UserStream::vfunc_10(float f)
{
    stream_fwrite(&f, 4, 1, m_fp);
    return *this;
}

NxStream& UserStream::vfunc_11(double f)
{
    stream_fwrite(&f, 8, 1, m_fp);
    return *this;
}

NxStream& UserStream::vfunc_12(const void* buffer, unsigned int size)
{
    stream_fwrite(buffer, size, 1, m_fp);
    return *this;
}

struct C008e5dd0 { void FUN_008e56b0(); void *vfunc_00(int flags); };
void *C008e5dd0::vfunc_00(int flags) { FUN_008e56b0(); if (flags & 1) ::operator delete(this); return this; }
