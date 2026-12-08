#pragma once

/*
 * GUIFile.h - Scaleform GFile wrapper over the engine file stream.
 *
 * Provenance (retail x86):
 *   vtable 0x009ff2dc (19 slots, inherits GFile)
 *   +0x08..+0x23: path string storage (28 bytes)
 *   +0x24: GUIFileStream* m_pStream
 *   +0x28: long long m_pos
 */

#include "GBufferedFile.h"

class GUIFileStream {
public:
    virtual ~GUIFileStream() {}                                            // +0x00
    virtual unsigned int Read(unsigned char* pdestBuffer, int numBytes) = 0; // +0x04
    virtual void vfunc_02() = 0;                                           // +0x08
    virtual unsigned int Write(const unsigned char* psrcBuffer, int numBytes) = 0; // +0x0c
    virtual void vfunc_04() = 0;                                           // +0x10
    virtual bool IsOpen() = 0;                                             // +0x14
    virtual bool CanRead() = 0;                                            // +0x18
    virtual bool CanWrite() = 0;                                           // +0x1c
    virtual void vfunc_08() = 0;                                           // +0x20
    virtual long long GetLength() = 0;                                     // +0x24
    virtual void vfunc_10() = 0;                                           // +0x28
    virtual bool CanSeek() = 0;                                            // +0x2c
    virtual void vfunc_12() = 0;                                           // +0x30
    virtual bool Seek(long long offset, int origin) = 0;                   // +0x34
};

class GUIFile : public GFile {
protected:
    unsigned char  m_pathStorage[0x1c]; // +0x08
    GUIFileStream* m_pStream;           // +0x24
    long long      m_pos;               // +0x28

public:
    GUIFile(); /* 0x007125d0 */
    virtual ~GUIFile();
    void vfunc_00(unsigned char param_1); /* 0x00712ba0, deleting destructor */
    virtual const char* GetFilePath();
    virtual bool IsValid();
    virtual bool IsWritable();
    virtual int Tell();
    virtual long long LTell();
    virtual int GetLength();
    virtual long long LGetLength();
    virtual int GetErrorCode();
    virtual int Write(const unsigned char* psrcBuffer, int numBytes);
    virtual int Read(unsigned char* pdestBuffer, int numBytes);
    virtual int SkipBytes(int numBytes);
    virtual int BytesAvailable();
    virtual bool Flush();
    virtual int Seek(int offset, int origin);
    virtual long long LSeek(long long offset, int origin);
    virtual bool ChangeSize(int newSize);
    virtual int CopyFromStream(GFile* pstream, int byteSize);
    virtual bool Close();
};
