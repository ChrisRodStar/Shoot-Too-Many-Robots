#include <float.h>
#include <math.h>
#include <string.h>
#include "rebuild/scaleform/GMatrix2D.h"
#include "rebuild/scaleform/GMatrix3D.h"

GMatrix3D::GMatrix3D(const GMatrix2D &m) {
    M_[0][0] = m.m[0][0];
    M_[1][0] = m.m[0][1];
    M_[2][0] = 0.0f;
    M_[3][0] = m.m[0][2];

    M_[0][1] = m.m[1][0];
    M_[1][1] = m.m[1][1];
    M_[2][1] = 0.0f;
    M_[3][1] = m.m[1][2];

    M_[0][2] = 0.0f;
    M_[1][2] = 0.0f;
    M_[2][2] = 1.0f;
    M_[3][3] = 1.0f;
    M_[3][2] = 0.0f;

    M_[0][3] = 0.0f;
    M_[1][3] = 0.0f;
    M_[2][3] = 0.0f;
}

void GMatrix3D::SetIdentity() {
    memset(M_, 0, sizeof(M_));
    M_[0][0] = 1.0f;
    M_[1][1] = 1.0f;
    M_[2][2] = 1.0f;
    M_[3][3] = 1.0f;
}

void GMatrix3D::GetTranslation(float *x, float *y, float *z) const {
    if (x) *x = M_[3][0];
    if (y) *y = M_[3][1];
    if (z) *z = M_[3][2];
}

void GMatrix3D::GetScale(float *x, float *y, float *z) const {
    if (x) *x = M_[0][0];
    if (y) *y = M_[1][1];
    if (z) *z = M_[2][2];
}

void GMatrix3D::Transform(GPoint<float> *out, const GPoint<float> &in) const {
    GPoint<float> tmp;
    float z = 1.0f;
    tmp.x = M_[0][0] * in.x + M_[1][0] * in.y + M_[2][0] * z + M_[3][0];
    tmp.y = M_[0][1] * in.x + M_[1][1] * in.y + M_[2][1] * z + M_[3][1];
    out->x = tmp.x;
    out->y = tmp.y;
}

void GMatrix3D::Transform(GPoint3<float> *out, const GPoint3<float> &in) const {
    GPoint3<float> tmp;
    tmp.x = M_[1][0] * in.y + in.x * M_[0][0] + M_[2][0] * in.z + M_[3][0];
    tmp.y = M_[0][1] * in.x + M_[1][1] * in.y + M_[2][1] * in.z + M_[3][1];
    tmp.z = M_[0][2] * in.x + M_[1][2] * in.y + M_[2][2] * in.z + M_[3][2];
    out->x = tmp.x;
    out->y = tmp.y;
    out->z = tmp.z;
}

void GMatrix3D::PerspectiveViewVolRH(float width, float height, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zNear - zFar;
    M_[0][0] = (2.0f * zNear) / width;
    M_[1][1] = (2.0f * zNear) / height;
    M_[2][2] = zFar / d;
    M_[2][3] = -1.0f;
    M_[3][2] = (zNear * zFar) / d;
}

void GMatrix3D::PerspectiveViewVolLH(float width, float height, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    M_[0][0] = (2.0f * zNear) / width;
    M_[1][1] = (2.0f * zNear) / height;
    float d = zFar - zNear;
    M_[2][2] = zFar / d;
    M_[2][3] = 1.0f;
    M_[3][2] = (zNear * zFar) / (zNear - zFar);
}

void GMatrix3D::OrthoRH(float width, float height, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zNear - zFar;
    M_[0][0] = 2.0 / width;
    M_[1][1] = 2.0 / height;
    M_[2][2] = 1.0f / d;
    M_[3][2] = zNear / d;
    M_[3][3] = 1.0f;
}

void GMatrix3D::OrthoLH(float width, float height, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zFar - zNear;
    M_[0][0] = 2.0 / width;
    M_[1][1] = 2.0 / height;
    M_[2][2] = 1.0f / d;
    M_[3][2] = -zNear / d;
    M_[3][3] = 1.0f;
}

bool GMatrix3D::IsValid() const {
    return M_[0][0] >= -FLT_MAX && M_[0][0] <= FLT_MAX
        && M_[0][1] >= -FLT_MAX && M_[0][1] <= FLT_MAX
        && M_[0][2] >= -FLT_MAX && M_[0][2] <= FLT_MAX
        && M_[0][3] >= -FLT_MAX && M_[0][3] <= FLT_MAX
        && M_[1][0] >= -FLT_MAX && M_[1][0] <= FLT_MAX
        && M_[1][1] >= -FLT_MAX && M_[1][1] <= FLT_MAX
        && M_[1][2] >= -FLT_MAX && M_[1][2] <= FLT_MAX
        && M_[1][3] >= -FLT_MAX && M_[1][3] <= FLT_MAX
        && M_[2][0] >= -FLT_MAX && M_[2][0] <= FLT_MAX
        && M_[2][1] >= -FLT_MAX && M_[2][1] <= FLT_MAX
        && M_[2][2] >= -FLT_MAX && M_[2][2] <= FLT_MAX
        && M_[2][3] >= -FLT_MAX && M_[2][3] <= FLT_MAX
        && M_[3][0] >= -FLT_MAX && M_[3][0] <= FLT_MAX
        && M_[3][1] >= -FLT_MAX && M_[3][1] <= FLT_MAX
        && M_[3][2] >= -FLT_MAX && M_[3][2] <= FLT_MAX
        && M_[3][3] >= -FLT_MAX && M_[3][3] <= FLT_MAX;
}

void GMatrix3D::MultiplyMatrix(const GMatrix3D &a, const GMatrix3D &b) {
    M_[0][0] = a.M_[0][0] * b.M_[0][0] + a.M_[0][1] * b.M_[1][0] + a.M_[0][2] * b.M_[2][0] + a.M_[0][3] * b.M_[3][0];
    M_[0][1] = a.M_[0][0] * b.M_[0][1] + a.M_[0][1] * b.M_[1][1] + a.M_[0][2] * b.M_[2][1] + a.M_[0][3] * b.M_[3][1];
    M_[0][2] = a.M_[0][0] * b.M_[0][2] + a.M_[0][1] * b.M_[1][2] + a.M_[0][2] * b.M_[2][2] + a.M_[0][3] * b.M_[3][2];
    M_[0][3] = a.M_[0][0] * b.M_[0][3] + a.M_[0][1] * b.M_[1][3] + a.M_[0][2] * b.M_[2][3] + a.M_[0][3] * b.M_[3][3];

    M_[1][0] = a.M_[1][0] * b.M_[0][0] + a.M_[1][1] * b.M_[1][0] + a.M_[1][2] * b.M_[2][0] + a.M_[1][3] * b.M_[3][0];
    M_[1][1] = a.M_[1][0] * b.M_[0][1] + a.M_[1][1] * b.M_[1][1] + a.M_[1][2] * b.M_[2][1] + a.M_[1][3] * b.M_[3][1];
    M_[1][2] = a.M_[1][0] * b.M_[0][2] + a.M_[1][1] * b.M_[1][2] + a.M_[1][2] * b.M_[2][2] + a.M_[1][3] * b.M_[3][2];
    M_[1][3] = a.M_[1][0] * b.M_[0][3] + a.M_[1][1] * b.M_[1][3] + a.M_[1][2] * b.M_[2][3] + a.M_[1][3] * b.M_[3][3];

    M_[2][0] = a.M_[2][0] * b.M_[0][0] + a.M_[2][1] * b.M_[1][0] + a.M_[2][2] * b.M_[2][0] + a.M_[2][3] * b.M_[3][0];
    M_[2][1] = a.M_[2][0] * b.M_[0][1] + a.M_[2][1] * b.M_[1][1] + a.M_[2][2] * b.M_[2][1] + a.M_[2][3] * b.M_[3][1];
    M_[2][2] = a.M_[2][0] * b.M_[0][2] + a.M_[2][1] * b.M_[1][2] + a.M_[2][2] * b.M_[2][2] + a.M_[2][3] * b.M_[3][2];
    M_[2][3] = a.M_[2][0] * b.M_[0][3] + a.M_[2][1] * b.M_[1][3] + a.M_[2][2] * b.M_[2][3] + a.M_[2][3] * b.M_[3][3];

    M_[3][0] = a.M_[3][0] * b.M_[0][0] + a.M_[3][1] * b.M_[1][0] + a.M_[3][2] * b.M_[2][0] + a.M_[3][3] * b.M_[3][0];
    M_[3][1] = a.M_[3][0] * b.M_[0][1] + a.M_[3][1] * b.M_[1][1] + a.M_[3][2] * b.M_[2][1] + a.M_[3][3] * b.M_[3][1];
    M_[3][2] = a.M_[3][0] * b.M_[0][2] + a.M_[3][1] * b.M_[1][2] + a.M_[3][2] * b.M_[2][2] + a.M_[3][3] * b.M_[3][2];
    M_[3][3] = a.M_[3][0] * b.M_[0][3] + a.M_[3][1] * b.M_[1][3] + a.M_[3][2] * b.M_[2][3] + a.M_[3][3] * b.M_[3][3];
}

void GMatrix3D::RotateX(float angle) {
    memset(M_, 0, sizeof(M_));
    M_[3][3] = 1.0f;
    float c = cosf(angle);
    float s = sinf(angle);
    M_[0][0] = 1.0f;
    M_[0][1] = 0.0f;
    M_[0][2] = 0.0f;
    M_[1][0] = 0.0f;
    M_[1][1] = c;
    M_[1][2] = s;
    M_[2][0] = 0.0f;
    M_[2][1] = -s;
    M_[2][2] = c;
}

void GMatrix3D::RotateY(float angle) {
    memset(M_, 0, sizeof(M_));
    M_[3][3] = 1.0f;
    float c = cosf(angle);
    float s = sinf(angle);
    M_[0][0] = c;
    M_[0][1] = 0.0f;
    M_[0][2] = -s;
    M_[1][0] = 0.0f;
    M_[1][1] = 1.0f;
    M_[1][2] = 0.0f;
    M_[2][1] = 0.0f;
    M_[2][0] = s;
    M_[2][2] = c;
}

void GMatrix3D::RotateZ(float angle) {
    memset(M_, 0, sizeof(M_));
    M_[3][3] = 1.0f;
    float c = cosf(angle);
    float s = sinf(angle);
    M_[0][0] = c;
    M_[0][1] = s;
    M_[0][2] = 0.0f;
    M_[1][0] = -s;
    M_[1][1] = c;
    M_[1][2] = 0.0f;
    M_[2][0] = 0.0f;
    M_[2][1] = 0.0f;
    M_[2][2] = 1.0f;
}

void GMatrix3D::PerspectiveRH(float fovY, float aspect, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zNear - zFar;
    float halfFov = fovY * 0.5;
    float yScale = cosf(halfFov) / sinf(halfFov);
    M_[0][0] = yScale / aspect;
    M_[1][1] = yScale;
    M_[2][2] = zFar / d;
    M_[2][3] = -1.0f;
    M_[3][2] = (zNear * zFar) / d;
}

void GMatrix3D::PerspectiveLH(float fovY, float aspect, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zFar - zNear;
    float halfFov = fovY * 0.5;
    float yScale = cosf(halfFov) / sinf(halfFov);
    M_[0][0] = yScale / aspect;
    M_[1][1] = yScale;
    M_[2][2] = zFar / d;
    M_[2][3] = 1.0f;
    M_[3][2] = (-zNear * zFar) / d;
}

void GMatrix3D::PerspectiveOffCenterRH(float left, float right, float bottom, float top, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zNear - zFar;
    M_[0][0] = (2.0f * zNear) / (right - left);
    M_[1][1] = (2.0f * zNear) / (top - bottom);
    M_[2][2] = zFar / d;
    M_[2][3] = -1.0f;
    M_[3][2] = (zNear * zFar) / d;
    M_[2][0] = (left + right) / (right - left);
    M_[2][1] = (bottom + top) / (top - bottom);
}

void GMatrix3D::PerspectiveOffCenterLH(float left, float right, float bottom, float top, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    M_[0][0] = (2.0f * zNear) / (right - left);
    M_[1][1] = (2.0f * zNear) / (top - bottom);
    M_[2][2] = zFar / (zFar - zNear);
    M_[2][3] = 1.0f;
    M_[3][2] = (zNear * zFar) / (zNear - zFar);
    M_[2][0] = (left + right) / (left - right);
    M_[2][1] = (bottom + top) / (bottom - top);
}

void GMatrix3D::OrthoOffCenterRH(float left, float right, float bottom, float top, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    float d = zNear - zFar;
    M_[0][0] = 2.0 / (right - left);
    M_[1][1] = 2.0 / (top - bottom);
    M_[2][2] = 1.0f / d;
    M_[3][2] = zNear / d;
    M_[3][3] = 1.0f;
    M_[3][0] = (left + right) / (left - right);
    M_[3][1] = (bottom + top) / (bottom - top);
}

void GMatrix3D::OrthoOffCenterLH(float left, float right, float bottom, float top, float zNear, float zFar) {
    memset(M_, 0, sizeof(M_));
    M_[0][0] = 2.0 / (right - left);
    M_[1][1] = 2.0 / (top - bottom);
    M_[2][2] = 1.0f / (zFar - zNear);
    M_[3][2] = zNear / (zNear - zFar);
    M_[3][3] = 1.0f;
    M_[3][0] = (left + right) / (left - right);
    M_[3][1] = (bottom + top) / (bottom - top);
}

void GMatrix3D::Transpose() {
    GMatrix3D tmp;
    tmp.SetIdentity();
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            tmp.M_[j][i] = M_[i][j];
        }
    }
    *this = tmp;
}

static inline void GMatrix3DCross(GPoint3<float> *out, const GPoint3<float> &a, const GPoint3<float> &b) {
    out->x = a.y * b.z - a.z * b.y;
    out->y = a.z * b.x - a.x * b.z;
    out->z = a.x * b.y - a.y * b.x;
}

static inline void GMatrix3DNormalize(GPoint3<float> *v) {
    float len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    v->x /= len;
    v->y /= len;
    v->z /= len;
}

void GMatrix3D::ViewRH(const GPoint3<float> &eye, const GPoint3<float> &lookAt, const GPoint3<float> &up) {
    memset(M_, 0, sizeof(M_));
    GPoint3<float> zaxis, xaxis, yaxis;
    GPoint3<float> *p = &zaxis;
    p->x = eye.x - lookAt.x;
    p->y = eye.y - lookAt.y;
    p->z = eye.z - lookAt.z;
    GMatrix3DNormalize(p);
    GMatrix3DCross(&xaxis, up, *p);
    GMatrix3DNormalize(&xaxis);
    GMatrix3DCross(&yaxis, *p, xaxis);

    M_[0][0] = xaxis.x;
    M_[1][0] = xaxis.y;
    M_[2][0] = xaxis.z;
    float tx = xaxis.x * eye.x + xaxis.y * eye.y + xaxis.z * eye.z;
    M_[3][0] = -tx;

    M_[0][1] = yaxis.x;
    M_[1][1] = yaxis.y;
    M_[2][1] = yaxis.z;
    float ty = yaxis.x * eye.x + yaxis.y * eye.y + yaxis.z * eye.z;
    M_[3][1] = -ty;

    M_[0][2] = zaxis.x;
    M_[1][2] = zaxis.y;
    M_[2][2] = zaxis.z;
    float tz = zaxis.x * eye.x + zaxis.y * eye.y + zaxis.z * eye.z;
    M_[3][2] = -tz;

    M_[3][3] = 1.0f;
}

void GMatrix3D::ViewLH(const GPoint3<float> &eye, const GPoint3<float> &lookAt, const GPoint3<float> &up) {
    memset(M_, 0, sizeof(M_));
    GPoint3<float> zaxis, xaxis, yaxis;
    GPoint3<float> *p = &zaxis;
    p->x = lookAt.x - eye.x;
    p->y = lookAt.y - eye.y;
    p->z = lookAt.z - eye.z;
    GMatrix3DNormalize(p);
    GMatrix3DCross(&xaxis, up, *p);
    GMatrix3DNormalize(&xaxis);
    GMatrix3DCross(&yaxis, *p, xaxis);

    M_[0][0] = xaxis.x;
    M_[1][0] = xaxis.y;
    M_[2][0] = xaxis.z;
    float tx = xaxis.x * eye.x + xaxis.y * eye.y + xaxis.z * eye.z;
    M_[3][0] = -tx;

    M_[0][1] = yaxis.x;
    M_[1][1] = yaxis.y;
    M_[2][1] = yaxis.z;
    float ty = yaxis.x * eye.x + yaxis.y * eye.y + yaxis.z * eye.z;
    M_[3][1] = -ty;

    M_[0][2] = zaxis.x;
    M_[1][2] = zaxis.y;
    M_[2][2] = zaxis.z;
    float tz = zaxis.x * eye.x + zaxis.y * eye.y + zaxis.z * eye.z;
    M_[3][2] = -tz;

    M_[3][3] = 1.0f;
}

template <typename T>
static inline T G_Min(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
static inline T G_Max(T a, T b) {
    return (a < b) ? b : a;
}

void GMatrix3D::EncloseTransform(GRect<float> *out, const GRect<float> &in) const {
    GPoint<float> p0, p1, p2, p3;
    Transform(&p0, in.TopLeft());
    Transform(&p1, in.TopRight());
    Transform(&p2, in.BottomRight());
    Transform(&p3, in.BottomLeft());
    out->left = p0.x;
    out->top = p0.y;
    out->bottom = p0.y;
    out->right = p0.x;
    out->left = G_Min(out->left, p1.x);
    out->top = G_Min(out->top, p1.y);
    out->right = G_Max(p1.x, out->right);
    out->bottom = G_Max(p1.y, out->bottom);
    out->left = G_Min(out->left, p2.x);
    out->top = G_Min(out->top, p2.y);
    out->right = G_Max(p2.x, out->right);
    out->bottom = G_Max(p2.y, out->bottom);
    out->left = G_Min(out->left, p3.x);
    out->top = G_Min(out->top, p3.y);
    out->right = G_Max(p3.x, out->right);
    out->bottom = G_Max(p3.y, out->bottom);
}
