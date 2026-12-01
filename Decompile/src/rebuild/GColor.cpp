/* Rebuilt unit: GColor.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/GColor.h"
#include <math.h>

void GColor::SetHSI(int h, int s, int i) {
    SetHSI((float)(h / 360.0), (float)(s / 255.0), (float)(i / 255.0));
}

void GColor::GetHSI(int *ph, int *ps, int *pi) const {
    float h;
    float s;
    float i;
    GetHSI(&h, &s, &i);
    *ph = (int)(h * 360.0);
    *ps = (int)(s * 255.0);
    *pi = (int)(i * 255.0);
}

void GColor::SetHSI(float h, float s, float i) {
    double r;
    double g;
    double b;
    ConvertHSIToRGB(h, s, i, &r, &g, &b);
    R = (unsigned char)(int)((float)r * 255.0);
    G = (unsigned char)(int)((float)g * 255.0);
    B = (unsigned char)(int)((float)b * 255.0);
}

void GColor::Format(char *pbuffer) const {
    unsigned int a = A;
    unsigned int b = B;
    unsigned int g = G;
    unsigned int r = R;
    GColorFormatTarget target;
    target.mode = 2;
    target.buffer = pbuffer;
    target.capacity = 0x200;
    GColorFormatImpl(&target, "RGBA: {0} {1} {2} {3}\n", &r, &g, &b, &a);
}
