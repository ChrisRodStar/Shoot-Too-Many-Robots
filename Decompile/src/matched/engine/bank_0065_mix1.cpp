/*
 * bank_0065 worker mix1 — bool accessors and adjustor thunks.
 *
 * Matched here:
 *   0x007975e0  GAcquireInterface::CanAcquire   -> b0 01 c3  (return true)
 *   0x00798470  SomervillePC::vfunc_13          -> 32 c0 c3  (return false)
 *
 * MSVC 2008 SP1, /O2 /TP /MD.
 * A real C++ `bool` return keeps the value in AL, so `return true;` emits
 * `mov al,1; ret` and `return false;` emits `xor al,al; ret`.  The methods
 * are virtual so they participate in the vtable the adjustor thunks call into.
 */

class GAcquireInterface {
public:
    virtual bool CanAcquire();
};

bool GAcquireInterface::CanAcquire() { return true; }

class SomervillePC {
public:
    virtual bool vfunc_13();
};

bool SomervillePC::vfunc_13() { return false; }
