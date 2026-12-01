#include <float.h>
#include <math.h>
#include "rebuild/GMatrix2D.h"

/* The shared float formatter (reached from GMatrix2D::Format and
 * GColor::Format) writes a run of values into a caller-supplied buffer:
 *
 *   arg 0        pointer to { int type; char *out; int cap; }
 *   arg 1        format string
 *   args 2..7    addresses of the six float values for {0}..{5}
 *
 * Only the call shape is declared here; the body is not yet matched, so the
 * call is bound to its retail address when the registry entry is verified. */
struct FormatArgs {
    int type;
    char *out;
    int cap;
};

extern "C" void FormatValues(FormatArgs *, const char *,
                             const float &, const float &, const float &,
                             const float &, const float &, const float &);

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

/* GetRotation/GetXScale/GetYScale return double in the retail symbols
 * (?GetRotation@GMatrix2D@@QBENXZ and the two scales). The original body feeds
 * the float fields to the CRT double helpers, so the casts are explicit. */
double GMatrix2D::GetRotation() const {
    return atan2((double)m[1][0], (double)m[0][0]);
}

double GMatrix2D::GetXScale() const {
    return sqrt((double)(m[0][0] * m[0][0] + m[1][0] * m[1][0]));
}

double GMatrix2D::GetYScale() const {
    return sqrt((double)(m[0][1] * m[0][1] + m[1][1] * m[1][1]));
}

/* GetMaxScale: the larger column length of the two basis vectors.
 * The retail body multiplies each column by itself, keeps the larger sum with
 * a conditional move, and calls the CRT sqrt. */
float GMatrix2D::GetMaxScale() const {
    float x = m[0][0] * m[0][0] + m[1][0] * m[1][0];
    float y = m[0][1] * m[0][1] + m[1][1] * m[1][1];
    return sqrt(y < x ? x : y);
}

/* Format: print both rows of the matrix. The retail body divides the two
 * translation components by 20.0 before handing them to the shared formatter,
 * which is why the two divisions share one loaded 20.0. */
void GMatrix2D::Format(char *out) const {
    float invY = m[1][2] / 20.0;
    float invX = m[0][2] / 20.0;
    FormatArgs args = { 2, out, 0x200 };
    FormatValues(&args,
                 "| {0:4.4} {1:4.4} {2:4.4} |\n| {3:4.4} {4:4.4} {5:4.4} |\n",
                 m[0][0], m[0][1], invX, m[1][0], m[1][1], invY);
}

/* IsValid: every element must be finite. The retail body compares each float
 * against both +/-FLT_MAX and rejects NaN through the unordered compare. */
bool GMatrix2D::IsValid() const {
    return m[0][0] >= -FLT_MAX && m[0][0] <= FLT_MAX
        && m[0][1] >= -FLT_MAX && m[0][1] <= FLT_MAX
        && m[0][2] >= -FLT_MAX && m[0][2] <= FLT_MAX
        && m[1][0] >= -FLT_MAX && m[1][0] <= FLT_MAX
        && m[1][1] >= -FLT_MAX && m[1][1] <= FLT_MAX
        && m[1][2] >= -FLT_MAX && m[1][2] <= FLT_MAX;
}

/* TransformByInverse: map a point through the inverse of this matrix. The
 * retail body copies this into a local, copies that local again, inverts the
 * first copy using the second as the source, then applies the two coordinate
 * rows with the translation column. */
static void CopyMatrix(GMatrix2D &dst, const GMatrix2D &src) {
    dst.m[0][0] = src.m[0][0];
    dst.m[0][1] = src.m[0][1];
    dst.m[0][2] = src.m[0][2];
    dst.m[1][0] = src.m[1][0];
    dst.m[1][1] = src.m[1][1];
    dst.m[1][2] = src.m[1][2];
}

/* SetFrameMatrix: build the affine frame from three 2D points stored as
 * (x0,y0,x1,y1,x2,y2): the first point becomes the translation column and the
 * two edge differences form the basis rows. */
static void SetFrameMatrix(GMatrix2D &m, const float *v) {
    float *d = &m.m[0][0];
    d[0] = v[2] - v[0];
    d[1] = v[4] - v[0];
    d[2] = v[0];
    d[3] = v[3] - v[1];
    d[4] = v[5] - v[1];
    d[5] = v[1];
}

void GMatrix2D::TransformByInverse(GPoint<float> *out, const GPoint<float> &in) const {
    GMatrix2D inv;
    GMatrix2D src;
    CopyMatrix(inv, *this);
    CopyMatrix(src, inv);
    inv.SetInverse(src);
    out->x = in.y * inv.m[0][1] + in.x * inv.m[0][0] + inv.m[0][2];
    out->y = in.x * inv.m[1][0] + in.y * inv.m[1][1] + inv.m[1][2];
}

/* SetInverse: adjugate divided by the 2x2 determinant; a singular source
 * becomes the identity with the translation negated. */
void GMatrix2D::SetInverse(const GMatrix2D &src) {
    float det = src.m[0][0] * src.m[1][1] - src.m[1][0] * src.m[0][1];
    if (det == 0.0f) {
        m[0][0] = 1.0f;
        m[1][1] = 1.0f;
        m[0][1] = 0.0f;
        m[0][2] = 0.0f;
        m[1][0] = 0.0f;
        m[1][2] = 0.0f;
        m[0][2] = -src.m[0][2];
        m[1][2] = -src.m[1][2];
        return;
    }
    float inv = 1.0f / det;
    m[0][0] = inv * src.m[1][1];
    m[1][1] = src.m[0][0] * inv;
    m[0][1] = -src.m[0][1] * inv;
    m[1][0] = -src.m[1][0] * inv;
    m[0][2] = -(src.m[0][2] * m[0][0] + src.m[1][2] * m[0][1]);
    m[1][2] = -(src.m[0][2] * m[1][0] + src.m[1][2] * m[1][1]);
}

static float LerpElement(float a, float b, float t) {
    return a + (b - a) * t;
}

/* SetLerp: per-element interpolation from a to b. The retail body computes
 * each element through one shared helper, so the order is fixed by the calls. */
void GMatrix2D::SetLerp(const GMatrix2D &a, const GMatrix2D &b, float t) {
    m[0][0] = LerpElement(a.m[0][0], b.m[0][0], t);
    m[1][0] = LerpElement(a.m[1][0], b.m[1][0], t);
    m[0][1] = LerpElement(a.m[0][1], b.m[0][1], t);
    m[1][1] = LerpElement(a.m[1][1], b.m[1][1], t);
    m[0][2] = LerpElement(a.m[0][2], b.m[0][2], t);
    m[1][2] = LerpElement(a.m[1][2], b.m[1][2], t);
}

/* Prepend: this = this * other. The retail body snapshots all six elements
 * into a local array before overwriting them, which is why the whole matrix
 * is spilled to the stack up front. */
GMatrix2D &GMatrix2D::Prepend(const GMatrix2D &p) {
    float a[6] = { m[0][0], m[0][1], m[0][2], m[1][0], m[1][1], m[1][2] };
    m[0][0] = a[1] * p.m[1][0] + a[0] * p.m[0][0];
    m[1][0] = a[4] * p.m[1][0] + a[3] * p.m[0][0];
    m[0][1] = a[1] * p.m[1][1] + p.m[0][1] * a[0];
    m[1][1] = a[4] * p.m[1][1] + p.m[0][1] * a[3];
    m[0][2] = p.m[0][2] * a[0] + p.m[1][2] * a[1] + a[2];
    m[1][2] = a[3] * p.m[0][2] + p.m[1][2] * a[4] + a[5];
    return *this;
}

/* Append: this = other * this, with the same up-front snapshot. */
GMatrix2D &GMatrix2D::Append(const GMatrix2D &p) {
    float a[6] = { m[0][0], m[0][1], m[0][2], m[1][0], m[1][1], m[1][2] };
    m[0][0] = a[3] * p.m[0][1] + a[0] * p.m[0][0];
    m[1][0] = a[3] * p.m[1][1] + p.m[1][0] * a[0];
    m[0][1] = a[4] * p.m[0][1] + a[1] * p.m[0][0];
    m[1][1] = a[4] * p.m[1][1] + p.m[1][0] * a[1];
    m[0][2] = a[5] * p.m[0][1] + a[2] * p.m[0][0] + p.m[0][2];
    m[1][2] = a[5] * p.m[1][1] + p.m[1][0] * a[2] + p.m[1][2];
    return *this;
}

/* Swap: exchange all six elements. Each pair gets its own scoped temporary;
 * MSVC's stack allocator gives the first one the frame slot and reuses the
 * dead argument home for the other five. */
void GMatrix2D::Swap(GMatrix2D *other) {
    { float t = m[0][0]; m[0][0] = other->m[0][0]; other->m[0][0] = t; }
    { float t = m[0][1]; m[0][1] = other->m[0][1]; other->m[0][1] = t; }
    { float t = m[0][2]; m[0][2] = other->m[0][2]; other->m[0][2] = t; }
    { float t = m[1][0]; m[1][0] = other->m[1][0]; other->m[1][0] = t; }
    { float t = m[1][1]; m[1][1] = other->m[1][1]; other->m[1][1] = t; }
    { float t = m[1][2]; m[1][2] = other->m[1][2]; other->m[1][2] = t; }
}


/* FUN_005dedf0: build this matrix from the three-point frame in `from`, invert
 * it through a snapshot, then append the frame built from `to`. */
GMatrix2D &GMatrix2D::FUN_005dedf0(const float *from, const float *to) {
    GMatrix2D dst;
    GMatrix2D src;
    SetFrameMatrix(*this, from);
    SetFrameMatrix(dst, to);
    CopyMatrix(src, *this);
    SetInverse(src);
    Append(dst);
    return *this;
}

/* EncloseTransform: transform the four corners of the input rectangle, seed
 * the result from the first transformed corner and extend it to the min/max
 * of the rest. */
void GMatrix2D::EncloseTransform(GRect<float> *out, const GRect<float> &in) const {
    GPoint<float> p0, p1, p2, p3;
    GPoint<float> q;
    float rx, ry;
    q.x = in.left; q.y = in.top;
    rx = q.x * m[0][0] + q.y * m[0][1] + m[0][2];
    ry = q.y * m[1][1] + q.x * m[1][0] + m[1][2];
    p0.x = rx; p0.y = ry;
    q.x = in.right; q.y = in.top;
    rx = q.x * m[0][0] + q.y * m[0][1] + m[0][2];
    ry = q.y * m[1][1] + q.x * m[1][0] + m[1][2];
    p1.x = rx; p1.y = ry;
    q.x = in.right; q.y = in.bottom;
    rx = q.x * m[0][0] + q.y * m[0][1] + m[0][2];
    ry = q.y * m[1][1] + q.x * m[1][0] + m[1][2];
    p2.x = rx; p2.y = ry;
    q.x = in.left; q.y = in.bottom;
    rx = q.x * m[0][0] + q.y * m[0][1] + m[0][2];
    ry = q.y * m[1][1] + q.x * m[1][0] + m[1][2];
    p3.x = rx; p3.y = ry;
    out->left = p0.x;
    out->top = p0.y;
    out->bottom = p0.y;
    out->right = p0.x;
    out->left = p1.x < out->left ? p1.x : out->left;
    out->top = p1.y < out->top ? p1.y : out->top;
    out->right = p1.x < out->right ? out->right : p1.x;
    out->bottom = p1.y < out->bottom ? out->bottom : p1.y;
    out->left = p2.x < out->left ? p2.x : out->left;
    out->top = p2.y < out->top ? p2.y : out->top;
    out->right = p2.x < out->right ? out->right : p2.x;
    out->bottom = p2.y < out->bottom ? out->bottom : p2.y;
    out->left = p3.x < out->left ? p3.x : out->left;
    out->top = p3.y < out->top ? p3.y : out->top;
    out->right = p3.x < out->right ? out->right : p3.x;
    out->bottom = p3.y < out->bottom ? p3.y : out->bottom;
}
