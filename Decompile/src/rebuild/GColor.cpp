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

void GColor::GetHSI(float *ph, float *ps, float *pi) const {
    float r = (R == 0) ? 0.0f : (R / 255.0f);
    float g = (G == 0) ? 0.0f : (G / 255.0f);
    float b = (B == 0) ? 0.0f : (B / 255.0f);
    double h;
    double s;
    double i;
    ConvertRGBToHSI(r, g, b, &h, &s, &i);
    *ph = (float)h;
    *ps = (float)s;
    *pi = (float)i;
}

void __stdcall GColor::ConvertRGBToHSI(double r, double g, double b, double *h, double *s, double *i) {
    double intensity = (r + g + b) / 3.0;
    double hue;
    double sat;
    if (intensity == 0.0) {
        sat = 1.0;
    } else {
        double m = (r < g) ? r : g;
        m = (m < b) ? m : b;
        sat = 1.0 - m / intensity;
    }
    if (r != g || g != b) {
        double num = (r - g + r - b) * 0.5;
        double den = sqrt((r - g) * (r - g) + (r - b) * (g - b));
        hue = acos(num / den);
        if (!(g > b)) {
            hue = 0.6366197723675814 - hue;
        }
    } else {
        hue = 0.0;
    }
    *h = hue;
    *s = sat;
    *i = intensity;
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

void GColor::GetHSV(int *ph, int *ps, int *pv) const {
    unsigned int b = B;
    unsigned int r = R;
    unsigned int g = G;
    unsigned int max_val = r;
    int max_idx = 0;
    if (g > r) {
        max_val = g;
        max_idx = 1;
    }
    if (b > max_val) {
        max_val = b;
        max_idx = 2;
    }
    unsigned int min_val = r;
    if (g < r) {
        min_val = g;
    }
    if (b < min_val) {
        min_val = b;
    }
    int delta = max_val - min_val;
    *pv = max_val;
    unsigned int s = (max_val != 0) ? (delta * 510 + max_val) / (max_val * 2) : 0;
    *ps = s;
    if (s == 0) {
        *ph = 0;
        return;
    }
    switch (max_idx) {
    case 0:
        if ((int)g >= (int)b) {
            *ph = (delta + (int)(g - b) * 120) / (delta * 2);
        } else {
            *ph = (delta + (delta + (int)(g - b)) * 120) / (delta * 2) + 300;
        }
        break;
    case 1:
        if ((int)b > (int)r) {
            *ph = (delta + (int)(b - r) * 120) / (delta * 2) + 120;
        } else {
            *ph = (delta + (delta + (int)(b - r)) * 120) / (delta * 2) + 60;
        }
        break;
    case 2:
        if ((int)r > (int)g) {
            *ph = (delta + (int)(r - g) * 120) / (delta * 2) + 240;
        } else {
            *ph = (delta + (delta + (int)(r - g)) * 120) / (delta * 2) + 180;
        }
        break;
    }
}

GColor __stdcall GColor::Blend(GColor c1, GColor c2, float f) {
    GColor result;
    float r1 = (float)c1.R;
    result.R = (unsigned char)(int)((float)(r1 + ((float)c2.R - r1) * f) + 0.5);
    float g1 = (float)c1.G;
    result.G = (unsigned char)(int)((float)(g1 + ((float)c2.G - g1) * f) + 0.5);
    float b1 = (float)c1.B;
    result.B = (unsigned char)(int)((float)(b1 + ((float)c2.B - b1) * f) + 0.5);
    float a1 = (float)c1.A;
    result.A = (unsigned char)(int)((float)(a1 + ((float)c2.A - a1) * f) + 0.5);
    return result;
}
