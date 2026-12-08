/* Rebuilt unit: scaleform/GMutex.cpp */

#include "rebuild/scaleform/GMutex.h"

extern "C" {
    __declspec(dllimport) unsigned int __stdcall WaitForSingleObject(void* hHandle, unsigned int dwMilliseconds);
    __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
    __declspec(dllimport) void* __stdcall CreateMutexA(void* lpMutexAttributes, int bInitialOwner, const char* lpName);
    __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* lpSemaphoreAttributes, int lInitialCount, int lMaximumCount, const char* lpName);
}

inline void GMutexImpl::DoLock()
{
    if (WaitForSingleObject(hMutexOrSemaphore, 0xFFFFFFFF) == 0)
    {
        LockCount++;
    }
}

inline bool GMutexImpl::TryLock()
{
    if (WaitForSingleObject(hMutexOrSemaphore, 0) != 0)
        return false;
    LockCount++;
    return true;
}

inline bool GMutexImpl::IsLockedByAnotherThread(GMutex* pmutex)
{
    if (LockCount)
    {
        if (!TryLock())
            return true;
        Unlock(pmutex);
    }
    return false;
}

inline bool GMutexImpl::IsSignaled() const
{
    return LockCount == 0;
}

void GMutex::Lock()
{
    pImpl->DoLock();
}

bool GMutex::TryLock()
{
    return pImpl->TryLock();
}

void GMutex::Unlock()
{
    pImpl->Unlock(this);
}

bool GMutex::IsLockedByAnotherThread()
{
    return pImpl->IsLockedByAnotherThread(this);
}

bool GMutex::IsSignaled() const
{
    return pImpl->IsSignaled();
}

GAcquireInterface* GMutex::GetAcquireInterface()
{
    if (pImpl->LockCount && !pImpl->IsLockedByAnotherThread(this))
        return &pImpl->AInterface;
    return this;
}

bool GMutex::CanAcquire()
{
    return !pImpl->IsLockedByAnotherThread(this);
}

bool GMutex::TryAcquire()
{
    return pImpl->TryLock();
}

bool GMutex::TryAcquireCancel()
{
    Unlock();
    return true;
}
