/* Rebuilt unit: GBufferedFile.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GBufferedFile.h"
#include <string.h>

void GBufferedFile::LoadBuffer() {
    if (BufferMode == ReadBuffer) {
        int sz = pFile->Read(pBuffer, 0x1ff8);
        BufferPos = 0;
        DataSize = (sz < 0) ? 0 : sz;
        FilePos += DataSize;
    }
}

void GBufferedFile::FlushBuffer() {
    switch (BufferMode) {
    case WriteBuffer:
        FilePos += pFile->Write(pBuffer, BufferPos);
        BufferPos = 0;
        break;
    case ReadBuffer:
        if (DataSize - BufferPos != 0)
            FilePos = pFile->LSeek((long long)(int)(BufferPos - DataSize), 1);
        DataSize = 0;
        BufferPos = 0;
        break;
    }
}

int GBufferedFile::Tell() {
    if (BufferMode == ReadBuffer)
        return (int)(FilePos - (int)DataSize + (int)BufferPos);
    int pos = pFile->Tell();
    if (pos != -1 && BufferMode == WriteBuffer)
        pos += BufferPos;
    return pos;
}

long long GBufferedFile::LTell() {
    if (BufferMode == ReadBuffer)
        return FilePos + ((long long)BufferPos - (long long)DataSize);
    long long pos = pFile->LTell();
    if (pos != -1 && BufferMode == WriteBuffer)
        pos += BufferPos;
    return pos;
}

int GBufferedFile::GetLength() {
    int len = pFile->GetLength();
    if (len != -1 && BufferMode == WriteBuffer) {
        int pos = pFile->Tell() + BufferPos;
        return (pos > len) ? pos : len;
    }
    return len;
}

long long GBufferedFile::LGetLength() {
    long long len = pFile->LGetLength();
    if (len != -1 && BufferMode == WriteBuffer) {
        long long pos = pFile->LTell() + BufferPos;
        if (pos > len)
            len = pos;
    }
    return len;
}

int GBufferedFile::BytesAvailable() {
    int avail = pFile->BytesAvailable();
    switch (BufferMode) {
    case ReadBuffer:
        avail += DataSize - BufferPos;
        break;
    case WriteBuffer:
        avail -= BufferPos;
        if (avail < 0)
            avail = 0;
        break;
    }
    return avail;
}

bool GBufferedFile::Flush() {
    FlushBuffer();
    return pFile->Flush();
}

bool GBufferedFile::ChangeSize(int newSize) {
    FlushBuffer();
    return pFile->ChangeSize(newSize);
}

bool GBufferedFile::Close() {
    switch (BufferMode) {
    case WriteBuffer:
        FlushBuffer();
        break;
    case ReadBuffer:
        BufferMode = NoBuffer;
        break;
    }
    return pFile->Close();
}

bool GBufferedFile::SetBufferMode(BufferModeType mode) {
    if (!pBuffer)
        return false;
    if (mode != BufferMode) {
        FlushBuffer();
        if (mode == WriteBuffer && (!pFile || !pFile->IsWritable()))
            return false;
        BufferMode = mode;
        BufferPos = 0;
        DataSize = 0;
    }
    return true;
}

int GBufferedFile::SkipBytes(int numBytes) {
    int skipped = 0;
    if (BufferMode == ReadBuffer) {
        skipped = DataSize - BufferPos;
        if (skipped >= numBytes)
            skipped = numBytes;
        BufferPos += skipped;
        numBytes -= skipped;
    }
    if (numBytes != 0) {
        int res = pFile->SkipBytes(numBytes);
        if (res != -1) {
            skipped += res;
            DataSize = 0;
            BufferPos = 0;
            FilePos += res;
        } else if (skipped <= 0) {
            return -1;
        }
    }
    return skipped;
}

int GBufferedFile::CopyFromStream(GFile* pstream, int byteSize) {
    unsigned char buff[0x4000];
    int totalBytes = 0;
    while (byteSize != 0) {
        int copySize = (byteSize > 0x4000) ? 0x4000 : byteSize;
        int bytesRead = pstream->Read(buff, copySize);
        int bytesWritten = 0;
        if (bytesRead > 0)
            bytesWritten = Write(buff, bytesRead);
        totalBytes += bytesWritten;
        byteSize -= bytesWritten;
        if (bytesWritten < copySize)
            break;
    }
    return totalBytes;
}

int GBufferedFile::Write(const unsigned char* psrcBuffer, int numBytes) {
    if (BufferMode == WriteBuffer || SetBufferMode(WriteBuffer)) {
        if ((int)(0x1ff8 - BufferPos) < numBytes) {
            FlushBuffer();
            if (numBytes > 0x1000) {
                int written = pFile->Write(psrcBuffer, numBytes);
                if (written > 0)
                    FilePos += written;
                return written;
            }
        }
        memcpy(pBuffer + BufferPos, psrcBuffer, numBytes);
        BufferPos += numBytes;
        return numBytes;
    }
    int written = pFile->Write(psrcBuffer, numBytes);
    if (written > 0)
        FilePos += written;
    return written;
}

GBufferedFile::GBufferedFile() {
    pBuffer = (unsigned char*)GBufferedFileGlobalHeap->Alloc(0x1ff8, 0x20, 0);
    BufferMode = NoBuffer;
    FilePos = 0;
    BufferPos = 0;
    DataSize = 0;
}

GBufferedFile::GBufferedFile(GFile* pfile) : GDelegatedFile(pfile) {
    pBuffer = (unsigned char*)GBufferedFileGlobalHeap->Alloc(0x1ff8, 0x20, 0);
    BufferMode = NoBuffer;
    FilePos = pfile->LTell();
    BufferPos = 0;
    DataSize = 0;
}

GBufferedFile::~GBufferedFile() {
    if (pFile)
        FlushBuffer();
    if (pBuffer)
        GBufferedFileFree(pBuffer);
}

int GBufferedFile::Read(unsigned char* pdestBuffer, int numBytes) {
    if (BufferMode == ReadBuffer || SetBufferMode(ReadBuffer)) {
        int avail = DataSize - BufferPos;
        if (avail >= numBytes) {
            memcpy(pdestBuffer, pBuffer + BufferPos, numBytes);
            BufferPos += numBytes;
            return numBytes;
        }
        memcpy(pdestBuffer, pBuffer + BufferPos, avail);
        BufferPos = DataSize;
        pdestBuffer += avail;
        numBytes -= avail;
        if (numBytes > 0x1000) {
            int r = pFile->Read(pdestBuffer, numBytes);
            if (r > 0) {
                FilePos += r;
                DataSize = 0;
                BufferPos = 0;
            }
            return avail + ((r != -1) ? r : 0);
        }
        LoadBuffer();
        int rem = DataSize - BufferPos;
        if (rem < numBytes)
            numBytes = rem;
        memcpy(pdestBuffer, pBuffer + BufferPos, numBytes);
        BufferPos += numBytes;
        return avail + numBytes;
    }
    int r = pFile->Read(pdestBuffer, numBytes);
    if (r > 0)
        FilePos += r;
    return r;
}

int GBufferedFile::Seek(int offset, int origin) {
    if (BufferMode == ReadBuffer) {
        if (origin == 1) {
            unsigned int pos = BufferPos + offset;
            if (pos <= DataSize) {
                BufferPos = pos;
                return (int)FilePos - DataSize + pos;
            }
            origin = 0;
            offset += (int)FilePos - DataSize + BufferPos;
            DataSize = 0;
            BufferPos = 0;
        } else if (origin == 0) {
            unsigned long long d = ((unsigned long long)(unsigned int)offset - FilePos) + DataSize;
            if (d <= DataSize) {
                BufferPos = DataSize - (unsigned int)FilePos + offset;
                return offset;
            }
            DataSize = 0;
            BufferPos = 0;
        } else {
            FlushBuffer();
        }
    } else {
        FlushBuffer();
    }
    FilePos = pFile->Seek(offset, origin);
    return (int)FilePos;
}

long long GBufferedFile::LSeek(long long offset, int origin) {
    if (BufferMode == ReadBuffer) {
        if (origin == 1) {
            unsigned int pos = BufferPos + (unsigned int)offset;
            if (pos <= DataSize) {
                BufferPos = pos;
                return (FilePos - DataSize) + pos;
            }
            origin = 0;
            offset += (FilePos - DataSize) + BufferPos;
            DataSize = 0;
            BufferPos = 0;
        } else if (origin == 0) {
            unsigned long long d = ((unsigned long long)DataSize - FilePos) + offset;
            if (d <= DataSize) {
                BufferPos = DataSize - (unsigned int)FilePos + (unsigned int)offset;
                return offset;
            }
            DataSize = 0;
            BufferPos = 0;
        } else {
            FlushBuffer();
        }
    } else {
        FlushBuffer();
    }
    FilePos = pFile->LSeek(offset, origin);
    return FilePos;
}
