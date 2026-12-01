#pragma once

/* GMatrix2D: a 2x3 affine matrix, row-major.
 *
 * Provenance (all from the retail bodies, no guessing):
 *   0x005de8c0 SetIdentity     stores 1.0 at +0x00 and +0x10, 0 elsewhere in
 *                              the first 0x18 bytes  -> two rows of three
 *   0x005dead0 GetDeterminant  m00*m11 - m01*m10
 *   0x005deb10 GetXScale       sqrt(m00^2 + m10^2)
 *   0x005deb50 GetRotation     atan2(m10, m00)
 *   0x005de990 Transform       x' = m00*x + m01*y + m02, y' = m10*x + m11*y + m12
 *   0x005de9c0 TransformVector the same rotation/scale without the translation
 *   0x005deaf0/0x005deb00 GetX/GetY read +0x08/+0x14, the translation column
 */
struct GMatrix2D {
    float m[2][3];

    float GetX();
    float GetY();
    void SetIdentity();
    bool DoesFlip();
    float GetDeterminant();
    void Transform(float *out, const float *in);
    void TransformVector(float *out, const float *in);
};
