#pragma once

#include "GPoint.h"
#include "GRect.h"

/* GMatrix2D: a 2x3 affine matrix, row-major.
 *
 * Provenance (all from the retail bodies, no guessing):
 *   0x005de800 IsValid        all six floats within +/-FLT_MAX
 *   0x005de8c0 SetIdentity    stores 1.0 at +0x00 and +0x10, 0 elsewhere
 *   0x005de8e0 SetLerp        per-element a + (b - a) * t
 *   0x005de990 Transform      x' = m00*x + m01*y + m02, y' = m10*x + m11*y + m12
 *   0x005de9c0 TransformVector the same rotation/scale without the translation
 *   0x005de9f0 SetInverse     det = m00*m11 - m10*m01, invert or negate translation
 *   0x005deaf0/0x005deb00 GetX/GetY read +0x08/+0x14, the translation column
 *   0x005deb10 GetXScale      sqrt(m00^2 + m10^2), returns double
 *   0x005deb30 GetYScale      sqrt(m01^2 + m11^2), returns double
 *   0x005deb50 GetRotation    atan2(m10, m00), returns double
 *   0x005deb60 Prepend        this = this * other, snapshotting this first
 *   0x005dead0 GetDeterminant m00*m11 - m01*m10
 *   0x005dec20 Append         this = other * this, snapshotting this first
 *   0x005ded90 GetMaxScale    sqrt(max(m00^2 + m10^2, m01^2 + m11^2))
 *   0x005df430 Format         prints the matrix as two rows of three columns
 *
 * The retail mangled names in the image (data symbol strings) are const for
 * GetMaxScale, GetXScale, GetYScale, GetRotation and IsValid:
 * ?GetMaxScale@GMatrix2D@@QBEMXZ, ?GetXScale@GMatrix2D@@QBENXZ,
 * ?GetYScale@GMatrix2D@@QBENXZ, ?GetRotation@GMatrix2D@@QBENXZ,
 * ?IsValid@GMatrix2D@@QBE_NXZ and ?Format@GMatrix2D@@QBEXPAD@Z.
 * Prepend/Append return GMatrix2D&; SetInverse/SetLerp take const references.
 */
class GMatrix2D {
 public:
    float m[2][3];

    float GetX();
    float GetY();
    void SetIdentity();
    void SetInverse(const GMatrix2D &src);
    void SetLerp(const GMatrix2D &a, const GMatrix2D &b, float t);
    bool IsValid() const;
    bool DoesFlip();
    float GetDeterminant();
    void Transform(float *out, const float *in);
    inline GPoint<float> Transform(const GPoint<float> &p) const {
        return GPoint<float>(m[0][0] * p.x + m[0][1] * p.y + m[0][2],
                             m[1][0] * p.x + m[1][1] * p.y + m[1][2]);
    }
    void TransformVector(float *out, const float *in);
    GMatrix2D &Prepend(const GMatrix2D &other);
    GMatrix2D &Append(const GMatrix2D &other);
    double GetRotation() const;
    double GetXScale() const;
    double GetYScale() const;
    float GetMaxScale() const;
    void Format(char *out) const;

    /* 0x00402340 ?Swap@GMatrix2D@@QAEXPAV1@@Z exchanges all six elements
     * with the argument row by row (m00, m01, m02, m10, m11, m12). The
     * mangled name takes a pointer, not a reference. */
    void Swap(GMatrix2D *other);

    /* 0x005dece0 ?TransformByInverse@GMatrix2D@@QBEXPAV?$GPoint@M@@ABV2@@Z
     * maps a point through the inverse of this matrix: it copies this into a
     * local, inverts a copy of that local into a second one, then applies the
     * two coordinate rows with the translation column. */
    void TransformByInverse(GPoint<float> *out, const GPoint<float> &in) const;

    /* 0x005def80 ?EncloseTransform@GMatrix2D@@QBEXPAV?$GRect@M@@ABV2@@Z
     * transforms the four corners of the input rectangle, seeds the output
     * from the first corner and extends it to the min/max of the rest. */
    void EncloseTransform(GRect<float> *out, const GRect<float> &in) const;

    /* 0x005dedf0 (no retail export; Scaleform GMatrix2D::SetParlToParl) maps
     * the three-point parallelogram in `from` to the three-point parallelogram
     * in `to` by building the `from` frame, inverting it, and appending the
     * `to` frame. */
    GMatrix2D &SetParlToParl(const float *from, const float *to);
};
