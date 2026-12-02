#pragma once

/*
 * GBufferedFile.h - Buffered file wrapper over GFile (Scaleform / GFx).
 *
 * Provenance (retail x86):
 *   0x0063d0c0  GBufferedFile::GBufferedFile()       -> vtable, refcount=1, pFile=0, Alloc(0x1ff8), BufferMode=0, FilePos=0
 *   0x0063d110  GBufferedFile::GBufferedFile(GFile*) -> pFile at +0x08 (AddRef), pBuffer at +0x0c, BufferMode at +0x10, LTell at vtable+0x14 -> FilePos at +0x20
 *   0x0063cd30  GBufferedFile::~GBufferedFile()      -> FlushBuffer, Free(pBuffer), Release(pFile), ~GRefCountImplCore
 *   0x0063c930  GBufferedFile::LoadBuffer()          -> BufferMode==1, pFile->Read(vtable+0x28, pBuffer, 0x1ff8), BufferPos(+0x14)=0, DataSize(+0x18), FilePos(+0x20)
 *   0x0063c8c0  GBufferedFile::FlushBuffer()         -> BufferMode==2: pFile->Write(vtable+0x24); BufferMode==1: pFile->LSeek(vtable+0x3c)
 */

class GRefCountImplCore {
public:
    virtual ~GRefCountImplCore();
};

class GRefCountImpl : public GRefCountImplCore {
public:
    volatile int RefCount; // +0x04
    GRefCountImpl() : RefCount(1) {}
    void AddRef();
    void Release();
};

template <class C>
class GPtr {
public:
    C* pObject;
    GPtr() : pObject(0) {}
    GPtr(C* p) { if (p) p->AddRef(); pObject = p; }
    ~GPtr() { if (pObject) pObject->Release(); }
    operator C*() const { return pObject; }
    C* operator->() const { return pObject; }
};

class GBufferedFileMemoryHeap {
public:
    void* Alloc(unsigned int size, unsigned int align, const void* info);
};

extern GBufferedFileMemoryHeap* GBufferedFileGlobalHeap;
void __stdcall GBufferedFileFree(void* p);

class GFile : public GRefCountImpl {
public:
    virtual const char* GetFilePath() = 0;           // +0x04
    virtual bool IsValid() = 0;                      // +0x08
    virtual bool IsWritable() = 0;                   // +0x0c
    virtual int Tell() = 0;                          // +0x10
    virtual long long LTell() = 0;                   // +0x14
    virtual int GetLength() = 0;                     // +0x18
    virtual long long LGetLength() = 0;              // +0x1c
    virtual int GetErrorCode() = 0;                  // +0x20
    virtual int Write(const unsigned char* psrcBuffer, int numBytes) = 0; // +0x24
    virtual int Read(unsigned char* pdestBuffer, int numBytes) = 0;       // +0x28
    virtual int SkipBytes(int numBytes) = 0;         // +0x2c
    virtual int BytesAvailable() = 0;                // +0x30
    virtual bool Flush() = 0;                        // +0x34
    virtual int Seek(int offset, int origin) = 0;    // +0x38
    virtual long long LSeek(long long offset, int origin) = 0; // +0x3c
    virtual bool ChangeSize(int newSize) = 0;        // +0x40
    virtual int CopyFromStream(GFile* pstream, int byteSize) = 0; // +0x44
    virtual bool Close() = 0;                        // +0x48
};

class GDelegatedFile : public GFile {
protected:
    GPtr<GFile> pFile; // +0x08
    GDelegatedFile() : pFile(0) {}

public:
    GDelegatedFile(GFile* pfile) : pFile(pfile) {}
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

class GBufferedFile : public GDelegatedFile {
public:
    enum BufferModeType {
        NoBuffer    = 0,
        ReadBuffer  = 1,
        WriteBuffer = 2
    };

protected:
    unsigned char* pBuffer;    // +0x0c
    BufferModeType BufferMode; // +0x10
    unsigned int   BufferPos;  // +0x14
    unsigned int   DataSize;   // +0x18
    long long      FilePos;    // +0x20

    void LoadBuffer();
    void FlushBuffer();
    bool SetBufferMode(BufferModeType mode);
    GBufferedFile();

public:
    GBufferedFile(GFile* pfile);
    virtual ~GBufferedFile();

    virtual int Tell();
    virtual long long LTell();
    virtual int GetLength();
    virtual long long LGetLength();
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
