#pragma once

/* std::_Init_locks: a small standard-library helper.
 *
 * No RTTI vtable is present. The retail body at 0x0083dc37 is a thiscall
 * assignment operator that returns its receiver unchanged, so the type has
 * no copied fields in this operator.
 */
namespace std {
class _Init_locks {
public:
    _Init_locks& operator=(const _Init_locks& other);
};
}
