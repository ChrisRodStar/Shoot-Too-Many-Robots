#pragma once

/* Rebuilt header: scaleform/GThread.h
 *
 * Scaleform GThread : public GWaitable, public GAcquireInterface.
 * Provenance from retail bodies in scaleform/GThread.cpp:
 *   +0x00..+0x0b  GWaitable base (ctor 0x005d5330, dtor 0x005d5730)
 *   +0x0c..+0x0f  GAcquireInterface base (vtable 0x009ce248, GThread secondary 0x009eef5c)
 *   +0x10         ThreadFn ThreadFunction (called by Run)
 *   +0x14         void* UserHandle (passed to ThreadFunction)
 *   +0x18         GAtomicFlags ThreadFlags (0x1=Started, 0x2=Finished, 0x10=ExitFlag)
 *   +0x1c         long SuspendCount (InterlockedExchangeAdd in Suspend/Resume)
 *   +0x20         unsigned int StackSize
 *   +0x24         int Processor
 *   +0x28         int Priority
 *   +0x2c         void* ThreadHandle (CloseHandle / SuspendThread / ResumeThread)
 *   +0x30         int ExitCode
 */

#include "rebuild/scaleform/GMutex.h"

struct GAtomicFlags
{
    int Value;
    void Or(int mask);  /* 0x005d7040 */
    void And(int mask); /* 0x005d7010 */
};

class GThread : public GWaitable, public GAcquireInterface
{
public:
    enum ThreadState
    {
        NotRunning = 0,
        Running    = 1,
        Suspended  = 2
    };

    typedef int (*ThreadFn)(GThread* pthread, void* h);

    struct CreateParams
    {
        ThreadFn threadFunction;
        void* userHandle;
        unsigned int stackSize;
        int processor;
        ThreadState initialState;
        int priority;
    };

    GThread(unsigned int stackSize = 128 * 1024, int processor = -1);
    GThread(ThreadFn threadFunction, void* userHandle = 0, unsigned int stackSize = 128 * 1024,
            int processor = -1, ThreadState initialState = NotRunning);
    GThread(const CreateParams& params);
    virtual ~GThread();

    virtual int Run();
    virtual void OnExit();

    bool GetExitFlag() const;
    void SetExitFlag(bool exitFlag);
    bool IsFinished() const;
    bool IsSuspended() const;
    ThreadState GetThreadState() const;

    bool Suspend();
    bool Resume();
    void Exit(int exitCode);

    static bool Sleep(unsigned int secs);
    static bool MSleep(unsigned int msecs);
    static int GetCPUCount();

    void Init(const CreateParams& params); /* 0x005d7310 */
    void FinishAndRelease();               /* 0x005d7370 */

    ThreadFn ThreadFunction;   /* +0x10 */
    void* UserHandle;          /* +0x14 */
    GAtomicFlags ThreadFlags;  /* +0x18 */
    long SuspendCount;         /* +0x1c */
    unsigned int StackSize;    /* +0x20 */
    int Processor;             /* +0x24 */
    int Priority;              /* +0x28 */
    void* ThreadHandle;        /* +0x2c */
    int ExitCode;              /* +0x30 */
};
