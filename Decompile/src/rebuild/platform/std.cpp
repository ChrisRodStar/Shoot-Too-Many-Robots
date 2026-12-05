#include "rebuild/platform/std.h"

/* Assignment leaves the receiver unchanged. */
std::_Init_locks& std::_Init_locks::operator=(const std::_Init_locks& other)
{
    (void)other;
    return *this;
}
