#pragma once

/* Rebuilt header: platform/DiskSyncFile.h
 *
 * Synchronous disk file stream backed by a CRT FILE* at this+0x08.
 * RTTI vtable: 0x00a1f414, base vtable 0x00a1f2a4.
 *
 * Provenance:
 *   +0x00  vptr
 *   +0x04  int m_mode (read by vfunc_06, vfunc_07)
 *   +0x08  void* m_fp (FILE*, read by vfunc_01..03, 05, 08, 10, 12, 13, ~DiskSyncFile)
 *   +0x0c  DiskFilePath m_path (0x18 bytes; copied by vfunc_04 via 0x008228a0,
 *          destroyed by ~DiskSyncFile via 0x008214a0, passed by address in vfunc_09)
 *   +0x24  unsigned char m_flags (read by vfunc_09)
 */

struct DiskFilePath
{
    unsigned char data[0x18];
    DiskFilePath(const DiskFilePath& other); /* 0x008228a0 */
    ~DiskFilePath();                         /* 0x008214a0 */
};

class SyncFile
{
public:
    virtual ~SyncFile() {}
    virtual unsigned int vfunc_01(void* buf, unsigned int size) = 0;
    virtual bool vfunc_02(void* out) = 0;
    virtual unsigned int vfunc_03(const void* buf, unsigned int size) = 0;
    virtual DiskFilePath vfunc_04() = 0;
    virtual bool vfunc_05() = 0;
    virtual bool vfunc_06() = 0;
    virtual bool vfunc_07() = 0;
    virtual void vfunc_08() = 0;
    virtual int vfunc_09() = 0;
    virtual void vfunc_10(const char* fmt, ...) = 0;
    virtual bool vfunc_11() = 0;
    virtual bool vfunc_12() = 0;
    virtual bool vfunc_13(int a, int b, int c) = 0;
};

class DiskSyncFile : public SyncFile
{
public:
    virtual ~DiskSyncFile();
    virtual unsigned int vfunc_01(void* buf, unsigned int size);
    virtual bool vfunc_02(void* out);
    virtual unsigned int vfunc_03(const void* buf, unsigned int size);
    virtual DiskFilePath vfunc_04();
    virtual bool vfunc_05();
    virtual bool vfunc_06();
    virtual bool vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09();
    virtual void vfunc_10(const char* fmt, ...);
    virtual bool vfunc_11();
    virtual bool vfunc_12();
    virtual bool vfunc_13(int a, int b, int c);

    int m_mode;              /* +0x04 */
    void* m_fp;              /* +0x08 */
    DiskFilePath m_path;     /* +0x0c..+0x23 */
    unsigned char m_flags;   /* +0x24 */
};
