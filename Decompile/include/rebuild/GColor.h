#pragma once

/* GColor: 32-bit BGRA color (little-endian: B at +0x00, G at +0x01, R at +0x02, A at +0x03).
 *
 * Provenance (all from retail bodies, no guessing):
 *   0x006c77f0 Format          loads +0x02 (R), +0x01 (G), +0x00 (B), +0x03 (A) for "RGBA: {0} {1} {2} {3}"
 *   0x006c75c0 SetHSI(int)     scales (h/360.0, s/255.0, i/255.0) and calls SetHSI(float, float, float)
 *   0x006c76d0 GetHSI(int*)    calls GetHSI(float*, float*, float*) and scales by 360.0 / 255.0
 *   0x006c7610 GetHSI(float*)  converts R (+2), G (+1), B (+0) to [0, 1] and calls ConvertRGBToHSI
 *   0x006c73f0 SetHSI(float)   calls ConvertHSIToRGB and stores R (+2), G (+1), B (+0)
 *   0x006c74d0 ConvertRGBToHSI static __stdcall converting RGB doubles to HSI doubles
 *   0x006c6a30 SetHSV(int)     integer HSV to R (+2), G (+1), B (+0)
 *   0x006c6d50 GetHSV(int*)    R (+2), G (+1), B (+0) to integer HSV
 *   0x006c7070 Blend           static __stdcall returning GColor, linear blend of R, G, B, A
 *   0x006c6ed0 ConvertHSIToRGB static __stdcall converting HSI doubles to RGB doubles
 *   0x006c6b90 SetHSV(float)   float HSV to R (+2), G (+1), B (+0)
 *   0x006c7210 GetHSV(float*)  R (+2), G (+1), B (+0) to float HSV
 *
 * Retail mangled names:
 *   ?SetHSI@GColor@@QAEXHHH@Z
 *   ?GetHSI@GColor@@QBEXPAH00@Z
 *   ?Format@GColor@@QBEXPAD@Z
 *   ?GetHSI@GColor@@QBEXPAM00@Z
 *   ?SetHSI@GColor@@QAEXMMM@Z
 *   ?ConvertRGBToHSI@GColor@@SGXNNNPAN00@Z
 *   ?SetHSV@GColor@@QAEXHHH@Z
 *   ?GetHSV@GColor@@QBEXPAH00@Z
 *   ?Blend@GColor@@SG?AV1@V1@0M@Z
 *   ?ConvertHSIToRGB@GColor@@SGXNNNPAN00@Z
 *   ?SetHSV@GColor@@QAEXMMM@Z
 *   ?GetHSV@GColor@@QBEXPAM00@Z
 */
struct GColorFormatTarget {
    int mode;
    char *buffer;
    int capacity;
};

extern "C" void GColorFormatImpl(GColorFormatTarget *target, const char *fmt,
                                 const unsigned int *a0, const unsigned int *a1,
                                 const unsigned int *a2, const unsigned int *a3);

class GColor {
 public:
    union {
        struct {
            unsigned char B;
            unsigned char G;
            unsigned char R;
            unsigned char A;
        };
        unsigned int Raw;
    };

    void SetHSI(int h, int s, int i);
    void GetHSI(int *ph, int *ps, int *pi) const;
    void Format(char *pbuffer) const;
    void GetHSI(float *ph, float *ps, float *pi) const;
    void SetHSI(float h, float s, float i);
    static void __stdcall ConvertRGBToHSI(double r, double g, double b, double *h, double *s, double *i);
    void SetHSV(int h, int s, int v);
    void GetHSV(int *ph, int *ps, int *pv) const;
    static GColor __stdcall Blend(GColor c1, GColor c2, float f);
    static void __stdcall ConvertHSIToRGB(double h, double s, double i, double *r, double *g, double *b);
    void SetHSV(float h, float s, float v);
    void GetHSV(float *ph, float *ps, float *pv) const;
};
