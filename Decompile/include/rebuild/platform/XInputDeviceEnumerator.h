#pragma once

/* XInputDeviceEnumerator: an input-device enumerator.
 *
 * RTTI evidence
 *   0x009ed854  2-slot XInputDeviceEnumerator vtable; slot 1 is
 *               XInputDeviceEnumerator::vfunc_01 at 0x005c9fd0.
 *
 * Proven body
 *   0x005c9fd0 vfunc_01  empty body; the retail return pops one 4-byte
 *               argument, so the parameter is present but unused.
 */
class XInputDeviceEnumerator {
public:
    virtual void vfunc_01(int param);
};
