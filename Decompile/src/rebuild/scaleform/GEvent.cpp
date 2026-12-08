/* Rebuilt unit: scaleform/GEvent.cpp
 *
 * One translation unit per inferred original source file.
 */

#include "rebuild/scaleform/GEvent.h"

struct S_005d4e90 { unsigned char p[16]; unsigned char v; unsigned char get(); };
unsigned char S_005d4e90::get() { return v; }

GEvent::GEvent(bool setInitially, bool multiWait)
    : GWaitable(multiWait), StateMutex(true, false)
{
    State = setInitially;
    Temporary = false;
}

bool GEvent::Wait(unsigned int delay)
{
    StateMutex.Lock();
    if (delay)
    {
        if (delay == 0xFFFFFFFF)
        {
            while (!State)
                StateWaitCondition.Wait(&StateMutex, 0xFFFFFFFF);
        }
        else if (!State)
        {
            StateWaitCondition.Wait(&StateMutex, delay);
        }
    }
    bool state = State;
    if (Temporary)
    {
        Temporary = false;
        State = false;
    }
    StateMutex.Unlock();
    return state;
}

void GEvent::ResetEvent()
{
    StateMutex.Lock();
    State = false;
    Temporary = false;
    StateMutex.Unlock();
}

bool GEvent::CanAcquire()
{
    return IsSignaled();
}

bool GEvent::TryAcquireCommit()
{
    StateMutex.Lock();
    if (Temporary)
    {
        Temporary = false;
        State = false;
    }
    StateMutex.Unlock();
    return true;
}

GAcquireInterface* GEvent::GetAcquireInterface()
{
    return this;
}
