/* Rebuilt unit: GColor.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GColor.h"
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

template <typename T>
static inline T G_Min(T a, T b) {
    return (a < b) ? a : b;
}

template <typename T>
static inline T G_Max(T a, T b) {
    return (a < b) ? b : a;
}

void GColor::SetHSV(int h, int s, int v) {
    int r = v;
    int g = v;
    int b = v;
    if (s != 0 && h > -1) {
        if (h >= 360) {
            h %= 360;
        }
        int sector = h / 60;
        int rem = h % 60;
        unsigned int p = (unsigned int)((255 - s) * v * 2 + 255) / 510;
        if (sector & 1) {
            unsigned int q = (unsigned int)((15300 - rem * s) * v * 2 + 15300) / 30600;
            switch (sector) {
            case 1: r = q; g = v; b = p; break;
            case 3: r = p; g = q; b = v; break;
            case 5: r = v; g = p; b = q; break;
            }
        } else {
            unsigned int t = (unsigned int)((15300 - (60 - rem) * s) * v * 2 + 15300) / 30600;
            switch (sector) {
            case 0: r = v; g = t; b = p; break;
            case 2: r = p; g = v; b = t; break;
            case 4: r = t; g = p; b = v; break;
            }
        }
    }
    R = (unsigned char)r;
    G = (unsigned char)g;
    B = (unsigned char)b;
}

void GColor::SetHSV(float h, float s, float v) {
    float r;
    float g;
    float b;
    if (s == 0.0f) {
        r = g = b = v;
    } else {
        if (h == 1.0f) {
            h = 0.0f;
        } else {
            h = (float)(h * 6.0);
        }
        int i = (int)h;
        float f = h - i;
        float p = v * (1.0f - s);
        float q = v * (1.0f - s * f);
        float t = v * (1.0f - s * (1.0f - f));
        switch (i) {
        case 0: r = v; g = t; b = p; break;
        case 1: r = q; g = v; b = p; break;
        case 2: r = p; g = v; b = t; break;
        case 3: r = p; g = q; b = v; break;
        case 4: r = t; g = p; b = v; break;
        default: r = v; g = p; b = q; break;
        }
    }
    R = (unsigned char)(int)(r * 255.0);
    G = (unsigned char)(int)(g * 255.0);
    B = (unsigned char)(int)(b * 255.0);
}

void __stdcall GColor::ConvertHSIToRGB(double h, double s, double i, double *r, double *g, double *b) {
    const double pi = 3.14159265358979323846;
    const double pi_3 = 1.0471975511965979;
    const double pi2_3 = 2.0943951023931957;
    const double pi4_3 = 4.188790204786391;
    const double pi5_3 = 5.235987755982989;
    double vr;
    double vg;
    double vb;
    if (h == 0.0) {
        vr = vg = vb = i;
    } else if (h > 0.0 && h < pi2_3) {
        double k = (1.0 / sqrt(3.0)) * tan(h - pi_3);
        vb = i * (1.0 - s);
        vg = i * (1.5 + 1.5 * k) - vb * (0.5 + 1.5 * k);
        vr = 3.0 * i - vg - vb;
    } else if (h >= pi2_3 && h < pi4_3) {
        double k = (1.0 / sqrt(3.0)) * tan(h - pi);
        vr = i * (1.0 - s);
        vb = i * (1.5 + 1.5 * k) - vr * (0.5 + 1.5 * k);
        vg = 3.0 * i - vb - vr;
    } else {
        double k = (1.0 / sqrt(3.0)) * tan(h - pi5_3);
        vg = i * (1.0 - s);
        vr = i * (1.5 + 1.5 * k) - vg * (0.5 + 1.5 * k);
        vb = 3.0 * i - vr - vg;
    }
    *r = vr;
    *g = vg;
    *b = vb;
}

void GColor::GetHSV(float *ph, float *ps, float *pv) const {
    float r = (float)((R == 0) ? 0.0 : (R / 255.0));
    float g = (float)((G == 0) ? 0.0 : (G / 255.0));
    float b = (float)((B == 0) ? 0.0 : (B / 255.0));
    float minVal = G_Min(r, G_Min(g, b));
    float maxVal = G_Max(G_Max(b, g), r);
    float delta = maxVal - minVal;
    *pv = maxVal;
    if (maxVal != 0.0f) {
        *ps = delta / maxVal;
        if (*ps == 0.0f) {
            *ph = 0.0f;
            return;
        }
        if (r == maxVal) {
            *ph = (g - b) / delta;
        } else if (g == maxVal) {
            *ph = (float)((b - r) / delta + 2.0);
        } else {
            *ph = (float)((r - g) / delta + 4.0);
        }
        *ph = (float)(*ph / 6.0);
        if (*ph < 0.0f) {
            *ph += 1.0f;
        }
        if (*ph > 1.0f) {
            *ph -= 1.0f;
        }
    } else {
        *ps = 0.0f;
        *ph = 0.0f;
    }
}
