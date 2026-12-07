/* Rebuilt unit: scaleform/GAcquireInterface.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GAcquireInterface.h"

GAcquireInterface::~GAcquireInterface() {}

/* Resource is always acquirable by default. */
bool GAcquireInterface::CanAcquire()
{
    return true;
}
