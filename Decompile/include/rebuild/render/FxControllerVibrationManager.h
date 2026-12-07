#pragma once

/* FxCvVibrationTarget: global object whose vtable slot 8 (+0x20) reports
 * whether controller vibration is currently active. */
struct FxCvVibrationTarget {
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual bool vfunc_08();
};

extern "C" FxCvVibrationTarget *DAT_00af2618;

/* ControllerVibrationManager: helper view of the flag setter at 0x00722dc0.
 * It is not a real base of the reconstructed class; calling through this view
 * keeps the virtual override signature from vfunc_01 out of the way. */
struct ControllerVibrationManager {
    void vfunc_02();

    unsigned char m_flag_4;         /* +0x004 */
};

/* CvIntVector: three-pointer int vector at +0xc; erase(first,last) is the
 * out-of-line helper at 0x00449340. */
struct CvIntVector {
    int *begin;                     /* +0x00 */
    int *end;                       /* +0x04 */
    int *capacity;                  /* +0x08 */

    void erase(int *first, int *last);
};

/* FxControllerVibrationManager.
 * Provenance: vfunc_06 at 0x0089ba70 tests +0x5, then calls
 * DAT_00af2618's vtable slot +0x20 and inverts the result; vfunc_02 calls
 * ControllerVibrationManager::vfunc_02 then clears the vector at +0xc. */
class FxControllerVibrationManager {
public:
    virtual const char *vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(float value, float *out);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual unsigned int vfunc_06();

private:
    unsigned char m_flag_4;         /* +0x004 */
    bool m_flag_5;                  /* +0x005 */
    unsigned char m_pad_006[6];     /* +0x006..+0x00b */
    CvIntVector m_vector;           /* +0x00c */
};
