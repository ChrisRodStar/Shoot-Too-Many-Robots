/* Rebuilt unit: scaleform/GThread.cpp
 *
 * One translation unit per inferred original source file.
 */

#include "rebuild/scaleform/GThread.h"
#include <windows.h>

extern "C" {
    void __cdecl GThread_RemoveThread(GThread* pthread);
    void __cdecl _endthreadex(unsigned int retval);
}

void FUN_005eb5a0() {}

int GThread::Run()
{
    return ThreadFunction ? ThreadFunction(this, UserHandle) : 0;
}

bool GThread::Sleep(unsigned int secs)
{
    ::Sleep(secs * 1000);
    return true;
}

bool GThread::MSleep(unsigned int msecs)
{
    ::Sleep(msecs);
    return true;
}

int GThread::GetCPUCount()
{
    SYSTEM_INFO sysInfo;
    GetSystemInfo(&sysInfo);
    return (int)sysInfo.dwNumberOfProcessors;
}

GThread::~GThread()
{
    if (ThreadHandle)
    {
        CloseHandle(ThreadHandle);
        ThreadHandle = 0;
    }
    ThreadHandle = 0;
}

bool GThread::GetExitFlag() const
{
    return (ThreadFlags.Value & 0x10) != 0;
}

void GThread::SetExitFlag(bool exitFlag)
{
    if (exitFlag)
        ThreadFlags.Or(0x10);
    else
        ThreadFlags.And(~0x10);
}

bool GThread::IsFinished() const
{
    return (ThreadFlags.Value & 0x02) != 0;
}

bool GThread::IsSuspended() const
{
    return SuspendCount > 0;
}

GThread::ThreadState GThread::GetThreadState() const
{
    if (IsSuspended())
        return Suspended;
    if (ThreadFlags.Value & 0x01)
        return Running;
    return NotRunning;
}

bool GThread::Resume()
{
    if (!(ThreadFlags.Value & 0x01))
        return false;
    long old = InterlockedExchangeAdd(&SuspendCount, -1);
    if (old < 1)
        return false;
    if (old == 1 && ResumeThread(ThreadHandle) == (DWORD)-1)
        return false;
    return true;
}

bool GThread::Suspend()
{
    if (!(ThreadFlags.Value & 0x01))
        return false;
    if (SuspendThread(ThreadHandle) == (DWORD)-1)
        return false;
    InterlockedExchangeAdd(&SuspendCount, 1);
    return true;
}

GThread::GThread(const CreateParams& params)
    : GWaitable(true)
{
    Init(params);
}

void GThread::Exit(int exitCode)
{
    OnExit();
    FinishAndRelease();
    GThread_RemoveThread(this);
    _endthreadex(exitCode);
}
