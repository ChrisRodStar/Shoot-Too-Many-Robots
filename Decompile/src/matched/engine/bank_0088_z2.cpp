/*
 * bank_0088 worker z2: the two quaternion helpers that follow the NXU
 * string-table helpers in this bank.
 *
 *   008a5dc0  quaternion -> (angle, axis)
 *   008a5ea0  3x3 row-major matrix -> quaternion
 *
 * Both are thiscall-style (this in ECX) bodies that take their out pointer
 * on the stack, so they are written as __fastcall with a dummy EDX.
 *
 * MSVC 2008 SP1, /O2 /TP /MD.  The float literals are deliberately the
 * untyped double forms (1.0, 0.5, 2.0f only where the original used fadd)
 * because the original emit uses faddl/fldl/mull with the .rdata doubles.
 */

#include <math.h>

extern "C" {

typedef struct Quat {
    float x, y, z, w;
} Quat;

typedef struct Mat33 {
    float m[3][3];
} Mat33;

extern double __cdecl sqrt(double);
extern double __cdecl acos(double);

extern const float DAT_00a3fc40;

/* 008a5dc0  218 bytes: quaternion -> (angle, axis).
 *
 * The acos path keeps the angle in a double `a`, so the merged value is
 * truncated once per branch (fstps/flds in the acos arm, another pair at the
 * join).  The zero-length case stores the canonical axis (1,0,0): the two
 * zeros are the comparison's 0.0f constant, reused by the y and z stores. */
void __fastcall FUN_008a5dc0(Quat *q, int unused, float *angle, float *axis)
{
    float w = q->w;
    double a;
    float s;
    float ys, zs;
    (void)unused;

    if (w >= 1.0f)
        a = 0.0;
    else if (w <= -1.0f)
        a = DAT_00a3fc40;
    else
        a = (float)acos((double)w);
    *angle = 2.0f * (float)a;

    s = (float)sqrt(1.0f - q->w * q->w);
    if (s != 0.0f) {
        ys = q->y / s;
        zs = q->z / s;
        axis[0] = q->x / s;
        axis[1] = ys;
        axis[2] = zs;
        *angle = (float)(*angle * 57.29577951308232);
    } else {
        axis[0] = 1.0f;
        axis[1] = 0.0f;
        axis[2] = 0.0f;
    }
}

/* 008a5ea0  379 bytes: 3x3 row-major matrix -> quaternion.
 *
 * Trace-positive branch: s = sqrt(trace + 1.0), w = 0.5*s, then the
 * reciprocal 0.5/s scales the three off-diagonal differences.
 * Otherwise pick the largest diagonal entry i, j = (1<<i)&3,
 * k = (1<<j)&3 and run the same 0.5/sqrt form on that axis. */
void __fastcall FUN_008a5ea0(Mat33 *mm, int unused, float *q)
{
    float t;
    float s;
    (void)unused;

    t = mm->m[0][0] + mm->m[1][1] + mm->m[2][2];
    if (t >= 0.0f) {
        s = (float)sqrt((float)(t + 1.0));
        q[3] = (float)(0.5 * s);
        s = (float)(0.5 / s);
        q[0] = (float)((mm->m[2][1] - mm->m[1][2]) * s);
        q[1] = (float)((mm->m[0][2] - mm->m[2][0]) * s);
        q[2] = (float)((mm->m[1][0] - mm->m[0][1]) * s);
    } else {
        int i, j, k;
        i = (mm->m[1][1] > mm->m[0][0]) ? 1 : 0;
        if (mm->m[2][2] > mm->m[i][i])
            i = 2;
        j = (1 << i) & 3;
        k = (1 << j) & 3;
        s = (float)sqrt((float)(mm->m[i][i] + 1.0 - mm->m[j][j] - mm->m[k][k]));
        q[i] = (float)(0.5 * s);
        s = (float)(0.5 / s);
        q[j] = (float)((mm->m[j][i] + mm->m[i][j]) * s);
        q[k] = (float)((mm->m[k][i] + mm->m[i][k]) * s);
        q[3] = (float)((mm->m[k][j] - mm->m[j][k]) * s);
    }
}

} /* extern "C" */
