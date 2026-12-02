#pragma once

/* SteamPlatformContent: the Steam platform content backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x007ab760 vfunc_00   scalar deleting destructor; base dtor then delete
 *   0x007ab390 vfunc_01   saves platform content to disk and invokes callback
 *   0x007ab540 vfunc_02   loads platform content from disk and invokes callback
 */

#include <stddef.h>

extern "C" void *SPCAlloc(size_t sz, int pool);         /* 0x00820e90 */
extern "C" void SPCFree(void *p);                       /* 0x00821090 */

class SPCString {
 public:
    SPCString();                                        /* 0x00821480 */
    SPCString(const SPCString &other);                  /* 0x008228a0 */
    ~SPCString();                                       /* 0x008214a0 */
    void Assign(const SPCString &other);                /* 0x008225d0 */

    union Bx {
        char m_buf[16];
        char *m_ptr;
    } m_bx;
    unsigned int m_size;                                /* +0x10 */
    unsigned int m_cap;                                 /* +0x14 */
};

SPCString SPCFormatU64(const char *fmt, unsigned long long val); /* 0x00823aa0 */
SPCString SPCCombinePath(const SPCString &a, const SPCString &b, const SPCString &c); /* 0x005cad90 */

#pragma pack(push, 4)
struct SPCApp {
    char m_pad[0x1194];
    unsigned long long m_steamId;                       /* +0x1194 .. +0x119b */
};
#pragma pack(pop)

struct SPCPathMgr {
    const SPCString &GetSaveBase();                     /* 0x008270f0 */
};

struct SPCUserRef {
    int m_id;
    SPCString GetName();                                /* 0x00714f90 */
};

class SPCDiskSyncFile {
 public:
    SPCDiskSyncFile(const SPCString &path, int mode, int flags); /* 0x0082c9d0 */
    virtual ~SPCDiskSyncFile();                         /* 0x0082c710 */
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual bool IsOpen();                              /* slot 5 (+0x14), 0x0082c570 */

    static void *operator new(size_t sz, int pool) { return SPCAlloc(sz, pool); }
    static void operator delete(void *p, int pool) { (void)pool; SPCFree(p); }
    static void operator delete(void *p) { SPCFree(p); }

    char m_pad[0x24];                                   /* +0x04 .. +0x27 (total 0x28) */
};

struct SPCScopedFile {
    SPCDiskSyncFile *m_ptr;

    explicit SPCScopedFile(SPCDiskSyncFile *p) : m_ptr(p) {}
    ~SPCScopedFile() {
        delete m_ptr;
    }
    void reset(SPCDiskSyncFile *p) {
        SPCDiskSyncFile *old = m_ptr;
        m_ptr = 0;
        delete old;
        m_ptr = p;
    }
    SPCDiskSyncFile *operator->() const { return m_ptr; }
    SPCDiskSyncFile *get() const { return m_ptr; }
};

struct SPCByteVec {
    unsigned char *first;                               /* +0x00 */
    unsigned char *last;                                /* +0x04 */
    unsigned char *end;                                 /* +0x08 */
    int m_0c;                                           /* +0x0c */

    bool Save(SPCDiskSyncFile *file);                   /* 0x00838e80 */
    bool Load(SPCDiskSyncFile *file);                   /* 0x008391f0 */

    static unsigned char *copy_bytes(unsigned char *src, unsigned char *srcEnd, unsigned char *dst) {
        for (; src != srcEnd; ++src, ++dst)
            *dst = *src;
        return dst;
    }

    void erase(unsigned char *f, unsigned char *l) {
        copy_bytes(l, last, f);
        last -= (l - f);
    }

    void clear() {
        m_0c = 0;
        erase(first, last);
    }
};

typedef void (__cdecl *SPCCompleteCb)(void *ctx, int status, int a3, int a4);

struct SPCDelegate {
    SPCCompleteCb fn;
    void *ctx;

    void invoke(int status, int a3, int a4) const {
        fn(ctx, status, a3, a4);
    }
};

/* The abstract base subobject at +0x00 (vtable 0x009eda3c, dtor 0x005cb050). */
class SteamPlatformContentBase {
 public:
    virtual ~SteamPlatformContentBase();
    void EnsureDir(SPCString path);                     /* 0x005cae30 */

    int m_04;                                           /* +0x04 */
    SPCUserRef m_08;                                    /* +0x08 */
    SPCString m_0c;                                     /* +0x0c .. +0x23 */
    char m_pad24[0x18];                                 /* +0x24 .. +0x3b */
    SPCByteVec m_3c;                                    /* +0x3c .. +0x4b */
};

class SteamPlatformContent : public SteamPlatformContentBase {
 public:
    virtual ~SteamPlatformContent();

    void vfunc_01(SPCDelegate cb, int unused);
    void vfunc_02(SPCDelegate cb);
};
