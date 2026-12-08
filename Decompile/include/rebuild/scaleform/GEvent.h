#pragma once

/* Rebuilt header: scaleform/GEvent.h
 *
 * Scaleform GEvent : public GWaitable, public GAcquireInterface.
 * Provenance from retail bodies in scaleform/GEvent.cpp:
 *   +0x00..+0x0b  GWaitable base
 *   +0x0c..+0x0f  GAcquireInterface base
 *   +0x10         bool State
 *   +0x11         bool Temporary
 *   +0x14..+0x27  GMutex StateMutex
 *   +0x28         GWaitCondition StateWaitCondition
 */

#include "rebuild/scaleform/GMutex.h"

class GWaitCondition
{
public:
    GWaitCondition();
    ~GWaitCondition();
    bool Wait(GMutex* pmutex, unsigned int delay);
    void Notify();
    void NotifyAll();

    void* pImpl;
};

class GEvent : public GWaitable, public GAcquireInterface
{
public:
    GEvent(bool setInitially = false, bool multiWait = false);
    virtual ~GEvent();

    bool Wait(unsigned int delay);
    void ResetEvent();

    virtual GAcquireInterface* GetAcquireInterface();
    virtual bool CanAcquire();
    virtual bool TryAcquireCommit();

    bool State;                       /* +0x10 */
    bool Temporary;                   /* +0x11 */
    GMutex StateMutex;                /* +0x14 */
    GWaitCondition StateWaitCondition;/* +0x28 */
};
