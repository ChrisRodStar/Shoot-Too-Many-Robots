/* Rebuilt unit: scaleform/GUIFile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GUIFile.h"

bool GUIFile::IsValid() {
    GUIFileStream* s = m_pStream;
    return s != 0 && s->IsOpen();
}

bool GUIFile::IsWritable() {
    GUIFileStream* s = m_pStream;
    return s != 0 && s->CanWrite();
}

int GUIFile::Tell() {
    if (m_pos < -2147483648LL || m_pos > 2147483647LL) {
        return -1;
    }
    return (int)m_pos;
}

int GUIFile::GetLength() {
    long long len = LGetLength();
    if (len < -2147483648LL || len > 2147483647LL) {
        return -1;
    }
    return (int)len;
}

int GUIFile::Write(const unsigned char* psrcBuffer, int numBytes) {
    GUIFileStream* s = m_pStream;
    if (s != 0 && s->CanWrite()) {
        unsigned int written = s->Write(psrcBuffer, numBytes);
        m_pos += written;
        return (int)written;
    }
    return -1;
}

int GUIFile::Read(unsigned char* pdestBuffer, int numBytes) {
    GUIFileStream* s = m_pStream;
    if (s != 0 && s->CanRead()) {
        unsigned int readBytes = s->Read(pdestBuffer, numBytes);
        m_pos += readBytes;
        return (int)readBytes;
    }
    return -1;
}

int GUIFile::SkipBytes(int numBytes) {
    GUIFileStream* s = m_pStream;
    if (s != 0 && s->CanSeek()) {
        long long offset = numBytes;
        if (s->Seek(offset, 1)) {
            m_pos += offset;
            return numBytes;
        }
    }
    return -1;
}

int GUIFile::BytesAvailable() {
    GUIFileStream* s = m_pStream;
    if (s != 0) {
        long long avail = s->GetLength() - m_pos;
        if (avail >= -2147483648LL && avail <= 2147483647LL) {
            return (int)avail;
        }
    }
    return -1;
}

long long GUIFile::LSeek(long long offset, int origin) {
    int seekMode;
    if (origin == 0) {
        seekMode = 0;
    } else {
        seekMode = (origin != 1) ? 2 : 1;
    }
    if (m_pStream && m_pStream->Seek(offset, seekMode)) {
        switch (seekMode) {
        case 0:
            m_pos += offset;
            break;
        case 1:
            m_pos = offset;
            break;
        case 2:
            m_pos -= offset;
            break;
        }
        return m_pos;
    }
    return -1;
}

bool GUIFile::Close() {
    GUIFileStream* p = m_pStream;
    m_pStream = 0;
    if (p) {
        delete p;
    }
    m_pStream = 0;
    return true;
}

GUIFile::GUIFile() {
    m_pStream = 0;
    m_pos = 0;
}

GUIFile::~GUIFile() {
    GUIFileStream* p = m_pStream;
    m_pStream = 0;
    if (p) {
        delete p;
    }
}

void GUIFile::vfunc_00(unsigned char flags) {
    this->~GUIFile();
    if (flags & 1) {
        operator delete(this);
    }
}

void __stdcall FUN_005d4400(void *p);
struct C00712ba0 { void FUN_00712af0(); void *vfunc_00(int flags); };
void *C00712ba0::vfunc_00(int flags) { FUN_00712af0(); if (flags & 1) FUN_005d4400(this); return this; }
