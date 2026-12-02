#pragma once

#include "GPoint.h"
#include "GRect.h"

class GMatrix2D;

/* GPoint3<T>: a three-component point/vector.
 *
 * Provenance (from retail bodies, no guessing):
 *   0x004031b0 Transform reads +0x00, +0x04, +0x08 from const GPoint3<float>&
 *             and writes the transformed x, y, z floats to GPoint3<float>*.
 *   0x005e63a0 ViewRH / 0x005e65d0 ViewLH read x, y, z at +0x00, +0x04, +0x08.
 */
template <class T>
class GPoint3 {
 public:
    T x;
    T y;
    T z;
};

/* GMatrix3D: a 4x4 float matrix, row-vector / column-translation convention.
 *
 * Provenance (all from retail bodies, no guessing):
 *   0x005e56d0 GMatrix3D(const GMatrix2D&) copies 2x3 affine matrix into 4x4
 *   0x005e5720 IsValid       all 16 floats within +/-FLT_MAX
 *   0x005e5920 SetIdentity   zeroes 0x40 bytes, sets M_[0][0], M_[1][1], M_[2][2], M_[3][3] = 1.0f
 *   0x005e5940 MultiplyMatrix 4x4 matrix product into *this
 *   0x005e5c50 RotateX       X-axis rotation matrix
 *   0x005e5cd0 RotateY       Y-axis rotation matrix
 *   0x005e5d50 RotateZ       Z-axis rotation matrix
 *   0x005e5dd0 GetTranslation reads M_[3][0..2] (+0x30, +0x34, +0x38)
 *   0x005e5e00 GetScale      reads M_[0][0], M_[1][1], M_[2][2] (+0x00, +0x14, +0x28)
 *   0x005e5e30 PerspectiveRH right-handed perspective projection
 *   0x005e5ed0 PerspectiveLH left-handed perspective projection
 *   0x005e5f70 PerspectiveViewVolRH right-handed view-volume perspective
 *   0x005e5fd0 PerspectiveViewVolLH left-handed view-volume perspective
 *   0x005e6030 PerspectiveOffCenterRH right-handed off-center perspective
 *   0x005e60c0 PerspectiveOffCenterLH left-handed off-center perspective
 *   0x005e6150 OrthoRH       right-handed orthographic projection
 *   0x005e61b0 OrthoLH       left-handed orthographic projection
 *   0x005e6210 OrthoOffCenterRH right-handed off-center orthographic
 *   0x005e62a0 OrthoOffCenterLH left-handed off-center orthographic
 *   0x005e6330 Transpose     transposes 4x4 matrix via temporary copy
 *   0x005e63a0 ViewRH        right-handed look-at view matrix
 *   0x005e65d0 ViewLH        left-handed look-at view matrix
 *   0x00402a60 Transform     transforms GPoint<float> (z=1)
 *   0x004031b0 Transform     transforms GPoint3<float>
 *   0x005e6800 EncloseTransform transforms 4 corners of GRect<float> and encloses min/max
 */
class GMatrix3D {
 public:
    float M_[4][4];

    GMatrix3D() {}
    GMatrix3D(const GMatrix2D &m);

    bool IsValid() const;
    void SetIdentity();
    void MultiplyMatrix(const GMatrix3D &a, const GMatrix3D &b);
    void RotateX(float angle);
    void RotateY(float angle);
    void RotateZ(float angle);
    void GetTranslation(float *x, float *y, float *z) const;
    void GetScale(float *x, float *y, float *z) const;
    void PerspectiveRH(float fovY, float aspect, float zNear, float zFar);
    void PerspectiveLH(float fovY, float aspect, float zNear, float zFar);
    void PerspectiveViewVolRH(float width, float height, float zNear, float zFar);
    void PerspectiveViewVolLH(float width, float height, float zNear, float zFar);
    void PerspectiveOffCenterRH(float left, float right, float bottom, float top, float zNear, float zFar);
    void PerspectiveOffCenterLH(float left, float right, float bottom, float top, float zNear, float zFar);
    void OrthoRH(float width, float height, float zNear, float zFar);
    void OrthoLH(float width, float height, float zNear, float zFar);
    void OrthoOffCenterRH(float left, float right, float bottom, float top, float zNear, float zFar);
    void OrthoOffCenterLH(float left, float right, float bottom, float top, float zNear, float zFar);
    void Transpose();
    void ViewRH(const GPoint3<float> &eye, const GPoint3<float> &lookAt, const GPoint3<float> &up);
    void ViewLH(const GPoint3<float> &eye, const GPoint3<float> &lookAt, const GPoint3<float> &up);
    void Transform(GPoint<float> *out, const GPoint<float> &in) const;
    void Transform(GPoint3<float> *out, const GPoint3<float> &in) const;
    void EncloseTransform(GRect<float> *out, const GRect<float> &in) const;
};
