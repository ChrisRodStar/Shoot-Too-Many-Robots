#include "rebuild/GMatrix2D.h"

float GMatrix2D::GetX() {
    return m[0][2];
}

float GMatrix2D::GetY() {
    return m[1][2];
}

void GMatrix2D::SetIdentity() {
    m[0][0] = 1.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 1.0f;
    m[1][2] = 0.0f;
}

bool GMatrix2D::DoesFlip() {
    float det = m[0][0] * m[1][1] - m[0][1] * m[1][0];
    return det < 0.0f;
}

float GMatrix2D::GetDeterminant() {
    return m[0][0] * m[1][1] - m[0][1] * m[1][0];
}

void GMatrix2D::Transform(float *out, const float *in) {
    out[0] = m[0][0] * in[0] + m[0][1] * in[1] + m[0][2];
    out[1] = m[1][0] * in[0] + m[1][1] * in[1] + m[1][2];
}

void GMatrix2D::TransformVector(float *out, const float *in) {
    out[0] = m[0][0] * in[0] + m[0][1] * in[1];
    out[1] = m[1][0] * in[0] + m[1][1] * in[1];
}
