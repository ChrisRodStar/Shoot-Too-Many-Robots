#pragma once

/* PhysXOutputStream: a PhysX output-stream hook.
 *
 * RTTI evidence
 *   0x00a0148c  4-slot PhysXOutputStream vtable; slot 1 is
 *               PhysXOutputStream::vfunc_01 at 0x007760c0.
 *
 * Proven body
 *   0x007760c0 vfunc_01  returns 0; the retail return pops three 4-byte
 *               arguments, so the hook has three parameters.
 */
class PhysXOutputStream {
public:
    virtual int vfunc_01(int a, int b, int c);
};
