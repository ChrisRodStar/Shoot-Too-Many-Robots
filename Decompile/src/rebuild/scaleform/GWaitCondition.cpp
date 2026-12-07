/* Rebuilt unit: scaleform/GWaitCondition.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GWaitCondition.h"

void GWaitCondition::Notify()
{
    m_pImpl->Notify();
}

void GWaitCondition::NotifyAll()
{
    m_pImpl->NotifyAll();
}
