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
