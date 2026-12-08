#pragma once

/* Rebuilt header: scaleform/GMutex.h
 *
 * Scaleform GMutex : public GWaitable, public GAcquireInterface.
 * Provenance from retail bodies in scaleform/GMutex.cpp:
 *   +0x00..+0x0b  GWaitable base (ctor 0x005d5330, dtor 0x005d5730)
 *   +0x0c..+0x0f  GAcquireInterface base (vtable 0x009ce248, GMutex secondary 0x009eef3c)
 *   +0x10         GMutexImpl* pImpl
 *
 * GMutexImpl (size 0x14):
 *   +0x00  void* hMutexOrSemaphore (WaitForSingleObject / CloseHandle)
 *   +0x04  bool Recursive
 *   +0x08  unsigned int LockCount
 *   +0x0c  GAcquireInterface AInterface (vtable 0x009eef20)
 *   +0x10  GMutex* pMutex
 */

class GAcquireInterface
{
public:
    virtual ~GAcquireInterface() {}
    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCommit();
    virtual bool TryAcquireCancel();
};

class GWaitable
{
public:
    GWaitable(bool enable); /* 0x005d5330 */
    virtual ~GWaitable();   /* 0x005d5730 */
    virtual bool IsSignaled() const;
    virtual GAcquireInterface* GetAcquireInterface();

    void* m_waitable04;
    void* m_waitable08;
};

class GMutex;

class GMutexImpl
{
public:
    void* hMutexOrSemaphore;       /* +0x00 */
    bool Recursive;                /* +0x04 */
    unsigned int LockCount;        /* +0x08 */
    GAcquireInterface AInterface;  /* +0x0c */
    GMutex* pMutex;                /* +0x10 */

    void Unlock(GMutex* pmutex);   /* 0x005d71b0 */
    void DoLock();
    bool TryLock();
    bool IsLockedByAnotherThread(GMutex* pmutex);
    bool IsSignaled() const;
};

class GMutex : public GWaitable, public GAcquireInterface
{
public:
    GMutex(bool recursive = true, bool multiWait = false);
    virtual ~GMutex();

    void Lock();
    bool TryLock();
    void Unlock();
    bool IsLockedByAnotherThread();

    virtual bool IsSignaled() const;
    virtual GAcquireInterface* GetAcquireInterface();
    virtual bool CanAcquire();
    virtual bool TryAcquire();
    virtual bool TryAcquireCancel();

    GMutexImpl* pImpl; /* +0x10 */
};
