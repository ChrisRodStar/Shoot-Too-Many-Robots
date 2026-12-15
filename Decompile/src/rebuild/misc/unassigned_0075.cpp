/* Rebuilt unit: misc/unassigned_0075.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

bool FUN_00800c40() { return true; }
bool FUN_00800c50() { return true; }
void FUN_008155d0() {}
void FUN_00815a00() {}
void FUN_00816f10() {}
void FUN_00816f30() {}
void FUN_00817060() {}
void FUN_00818e10() {}
void FUN_00818e50() {}
void FUN_008192c0() {}
void FUN_0081ff70() {}
void FUN_0081ff80() {}
void FUN_00820750() {}
void FUN_00820770() {}
void FUN_00820970() {}
void FUN_00820ad0() {}
void FUN_00820d60() {}

struct Unit0075State {
    char _pad0[0x04];
    unsigned long field_0x04;      // 0x04
    unsigned long field_0x08;      // 0x08
    char _pad1[0x0c];              // 0x0c - 0x17
    float field_0x18;              // 0x18
    char _pad2[0x10];              // 0x1c - 0x2b
    unsigned long field_0x2c;      // 0x2c
    char _pad3[0x04];              // 0x30 - 0x33
    unsigned long field_0x34;      // 0x34
    unsigned long field_0x38;      // 0x38
    char _pad4[0x0c];              // 0x3c - 0x47
    unsigned long field_0x48;      // 0x48
    unsigned long field_0x4c;      // 0x4c
    unsigned long field_0x50;      // 0x50
    unsigned long field_0x54;      // 0x54
    unsigned long field_0x58;      // 0x58
    unsigned long field_0x5c;      // 0x5c
    unsigned long field_0x60;      // 0x60
    unsigned long field_0x64;      // 0x64
    unsigned long field_0x68;      // 0x68
    unsigned long field_0x6c;      // 0x6c
    unsigned long field_0x70;      // 0x70
    unsigned long field_0x74;      // 0x74
    unsigned long field_0x78;      // 0x78
    unsigned long field_0x7c;      // 0x7c
    unsigned long field_0x80;      // 0x80
    unsigned long field_0x84;      // 0x84
    unsigned long field_0x88;      // 0x88
    unsigned long field_0x8c;      // 0x8c
    unsigned long field_0x90;      // 0x90
    unsigned long field_0x94;      // 0x94
    unsigned long field_0x98;      // 0x98
    void FUN_0081ff60();
    void FUN_008163a0();
    void FUN_0081ff90();
    void FUN_00820940(int* param);
    void FUN_00820aa0(int* param);
    bool FUN_0080a810();
    bool FUN_0080a820();
};

unsigned long FUN_008155c0(void* obj) { return ((Unit0075State*)obj)->field_0x2c; }
float FUN_008159f0(void* obj) { return ((Unit0075State*)obj)->field_0x18; }
unsigned long FUN_008163b0(void* obj) { return ((Unit0075State*)obj)->field_0x34; }
unsigned long FUN_008163c0(void* obj) { return ((Unit0075State*)obj)->field_0x38; }

void Unit0075State::FUN_0081ff60() { field_0x48 = 0; field_0x4c = 0; }
void Unit0075State::FUN_008163a0() { field_0x48 = 0; field_0x4c = 0; field_0x04 = 0; }
void Unit0075State::FUN_0081ff90() {
    field_0x58 = 0; field_0x5c = 0; field_0x60 = 0; field_0x64 = 0;
    field_0x68 = 0; field_0x6c = 0; field_0x70 = 0; field_0x74 = 0;
    field_0x78 = 0; field_0x7c = 0; field_0x80 = 0; field_0x84 = 0;
    field_0x88 = 0; field_0x8c = 0; field_0x90 = 0; field_0x94 = 0;
    field_0x98 = 0;
}

void Unit0075State::FUN_00820940(int* param) {
    unsigned int hdr = *(unsigned int*)this;
    if (hdr) {
        field_0x04 = *param;
        *param = (int)(((hdr << 4) + (unsigned int)*param + 0xfu) & 0xfffffff0u);
    } else {
        field_0x04 = 0;
    }
}

void Unit0075State::FUN_00820aa0(int* param) {
    unsigned int hdr = *(unsigned int*)this;
    if (hdr) {
        field_0x04 = *param;
        *param = (int)(((hdr << 4) + (unsigned int)*param + 0xfu) & 0xfffffff0u);
    } else {
        field_0x04 = 0;
    }
}

bool Unit0075State::FUN_0080a810() {
    field_0x08 += (unsigned int)this;
    return true;
}

bool Unit0075State::FUN_0080a820() {
    field_0x08 -= (unsigned int)this;
    return true;
}

extern "C" { extern void* (__cdecl* _g_009cc404_fp)(void*); }
void* FUN_00820b30(char* p) { if (p == 0) return 0; void* r = _g_009cc404_fp(p - *(int*)(p - 4)); return (char*)r - *(int*)(p - 4); }
struct G_0075gt { int FUN_0083ae90(void *p, int n); int FUN_0083ae90(void *p, void *q); int FUN_0083aee0(void *p); };
extern "C" { extern G_0075gt g_00b0ea74; }
int FUN_00820e20(void *p, void *q) { return g_00b0ea74.FUN_0083ae90(p, q); }
int FUN_00820e70(void *p) { return g_00b0ea74.FUN_0083ae90(p, 16); }
int FUN_00820e90(void *p) { return g_00b0ea74.FUN_0083ae90(p, 16); }
int FUN_00820eb0(void *p) { return g_00b0ea74.FUN_0083ae90(p, 16); }
int FUN_00820f10(void *p) { return g_00b0ea74.FUN_0083ae90(p, 16); }
int FUN_00820f30(void *p) { return g_00b0ea74.FUN_0083ae90(p, 16); }
int FUN_00821030(void *p) { return g_00b0ea74.FUN_0083aee0(p); }
int FUN_00821040(void *p) { return g_00b0ea74.FUN_0083aee0(p); }
int FUN_00821090(void *p) { return g_00b0ea74.FUN_0083aee0(p); }
int FUN_008210d0(void *p) { return g_00b0ea74.FUN_0083aee0(p); }
int FUN_00820e60(void *p) { return g_00b0ea74.FUN_0083aee0(p); }
void FUN_0081ffe0();
void FUN_008202d0() { FUN_0081ffe0(); }
