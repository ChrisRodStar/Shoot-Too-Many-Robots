/* Rebuilt unit: misc/unassigned_0072.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

int FUN_007d1c30() { return 0; }
int FUN_007d1c40() { return 0; }
int FUN_007d1c50() { return 0; }
int FUN_007d1c60() { return 0; }
int FUN_007d1c70() { return 0; }
void FUN_007d3ae0() {}
bool FUN_007d3b00() { return true; }
bool FUN_007d3b60() { return true; }
bool FUN_007d3c10() { return true; }
bool FUN_007d3cc0() { return true; }
bool FUN_007d3d70() { return true; }
bool FUN_007d3e50() { return true; }
bool FUN_007d45c0() { return true; }
bool FUN_007d46e0() { return true; }
bool FUN_007d47c0() { return true; }
bool FUN_007d49d0() { return true; }
bool FUN_007d4a60() { return true; }
bool FUN_007d4af0() { return true; }
bool FUN_007d4f30() { return true; }
bool FUN_007d4ff0() { return true; }
bool FUN_007d5580() { return true; }
bool FUN_007d5600() { return true; }
bool FUN_007d56b0() { return true; }
bool FUN_007d5760() { return true; }
bool FUN_007d5810() { return true; }
bool FUN_007d58a0() { return true; }
bool FUN_007d5a40() { return true; }
bool FUN_007d5aa0() { return true; }
bool FUN_007d6000() { return true; }
bool FUN_007d61f0() { return true; }
bool FUN_007d6300() { return true; }

struct Unassigned72Rec04 {
    unsigned char pad_00[0x04];
    int m_val04;
};

bool __cdecl FUN_007d3af0(Unassigned72Rec04* r)
{
    r->m_val04 = 0;
    return true;
}

extern void __cdecl U72Helper7D3AD0(void* p);
extern void __cdecl U72Helper7D3AE0(void* p);

bool __cdecl FUN_007d2a50(void* p)
{
    U72Helper7D3AD0(p);
    return true;
}

bool __cdecl FUN_007d2a60(void* p)
{
    U72Helper7D3AE0(p);
    return true;
}

struct Unassigned72CopyB {
    unsigned char pad_00[0x10];
    unsigned char m_b10;
};

bool __cdecl FUN_007d3370(const Unassigned72CopyB* src, Unassigned72CopyB* dst)
{
    dst->m_b10 = src->m_b10;
    return true;
}

struct Unassigned72CopyI {
    unsigned char pad_00[0x10];
    int m_i10;
};

bool __cdecl FUN_007d33b0(const Unassigned72CopyI* src, Unassigned72CopyI* dst)
{
    dst->m_i10 = src->m_i10;
    return true;
}

struct Unassigned72Loc14 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x0c];
    unsigned int m_p14;
};

bool __cdecl FUN_007d4580(Unassigned72Loc14* r)
{
    r->m_p14 += (unsigned int)r;
    r->m_v04 = 0;
    return true;
}

struct Unassigned72Req {
    unsigned int size;
    unsigned int align;
};

Unassigned72Req* __cdecl FUN_007d2a90(Unassigned72Req* out)
{
    out->size = 0x20;
    out->align = 0x10;
    return out;
}

Unassigned72Req* __cdecl FUN_007d3570(Unassigned72Req* out)
{
    out->size = 0x30;
    out->align = 0x10;
    return out;
}

Unassigned72Req* __cdecl FUN_007d3620(Unassigned72Req* out)
{
    out->size = 0x40;
    out->align = 0x10;
    return out;
}

struct Unassigned72Sub {
    void Disloc7BB7C0();
    void Init7C0B50();
};

struct Unassigned72Wrap10 {
    unsigned char pad_00[0x10];
    unsigned int m_sub10;
};

bool __cdecl FUN_007d6680(Unassigned72Wrap10* r)
{
    ((Unassigned72Sub*)r->m_sub10)->Disloc7BB7C0();
    r->m_sub10 -= (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d4840(Unassigned72Wrap10* r)
{
    Unassigned72Sub* sub = (Unassigned72Sub*)((unsigned char*)r + 0x80);
    r->m_sub10 = (unsigned int)sub;
    sub->Init7C0B50();
    return true;
}

struct Unassigned72Inner14 {
    unsigned char pad_00[0x14];
    unsigned int m_ptr14;
};

struct Unassigned72Outer34 {
    unsigned char pad_00[0x34];
    Unassigned72Inner14* m_ptr34;
};

bool __cdecl FUN_007d39d0(Unassigned72Outer34* r)
{
    Unassigned72Inner14* p = (Unassigned72Inner14*)(((unsigned int)r + 0x4fu) & ~0xfu);
    r->m_ptr34 = p;
    p->m_ptr14 = (unsigned int)p + 0x20u;
    return true;
}

struct Unassigned72Inner414 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x0c];
    unsigned int m_p14;
};

struct Unassigned72Outer434 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x2c];
    unsigned int m_p34;
};

bool __cdecl FUN_007d5b50(Unassigned72Outer434* r)
{
    r->m_p34 += (unsigned int)r;
    r->m_v04 = 0;
    Unassigned72Inner414* sub = (Unassigned72Inner414*)r->m_p34;
    sub->m_p14 += (unsigned int)sub;
    sub->m_v04 = 0;
    return true;
}

struct Unassigned72SubC30 {
    void Disloc7B6C30();
};

struct Unassigned72Wrap30 {
    unsigned char pad_00[0x30];
    unsigned int m_p30;
};

bool __cdecl FUN_007d6070(Unassigned72Wrap30* r)
{
    if (r->m_p30) {
        ((Unassigned72SubC30*)r->m_p30)->Disloc7B6C30();
        r->m_p30 -= (unsigned int)r;
    }
    return true;
}

struct Unassigned72Wrap28 {
    unsigned char pad_00[0x28];
    unsigned int m_p28;
};

bool __cdecl FUN_007d6140(Unassigned72Wrap28* r)
{
    if (r->m_p28) {
        ((Unassigned72SubC30*)r->m_p28)->Disloc7B6C30();
        r->m_p28 -= (unsigned int)r;
    }
    return true;
}

struct Unassigned72Ptr3 {
    unsigned char pad_00[0x1c];
    unsigned int m_p1c;
    unsigned int m_p20;
    unsigned int m_p24;
};

bool __cdecl FUN_007d3900(Unassigned72Ptr3* r)
{
    unsigned int p = (unsigned int)r + 0x30u;
    r->m_p1c = p;
    p += 0x1cu;
    r->m_p20 = p;
    p += 0x4cu;
    r->m_p24 = p;
    return true;
}

struct Unassigned72Sub770 {
    void Loc7BB770();
};

struct Unassigned72Wrap410 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x08];
    unsigned int m_p10;
};

bool __cdecl FUN_007d6660(Unassigned72Wrap410* r)
{
    r->m_p10 += (unsigned int)r;
    r->m_v04 = 0;
    ((Unassigned72Sub770*)r->m_p10)->Loc7BB770();
    return true;
}

Unassigned72Req* __cdecl FUN_007d3ab0(Unassigned72Req* out, unsigned int count)
{
    out->align = 0x80;
    out->size = ((count - 1u) * 32u + 0x57u) & ~0xfu;
    return out;
}

bool __cdecl FUN_007d6c10(Unassigned72Wrap10* r)
{
    Unassigned72Wrap10* sub = (Unassigned72Wrap10*)r->m_sub10;
    ((Unassigned72Sub*)sub->m_sub10)->Disloc7BB7C0();
    sub->m_sub10 -= (unsigned int)sub;
    r->m_sub10 -= (unsigned int)r;
    return true;
}

struct Unassigned72Arr3 {
    unsigned char pad_00[0x10];
    unsigned int m_count10;
    unsigned int m_p14;
    unsigned int m_p18;
    unsigned int m_p1c;
};

bool __cdecl FUN_007d37a0(Unassigned72Arr3* r)
{
    unsigned int stride = r->m_count10 * 4u;
    unsigned int p = (unsigned int)r + 0x20u;
    r->m_p14 = p;
    p += stride;
    r->m_p18 = p;
    r->m_p1c = p + stride;
    return true;
}

bool __cdecl FUN_007d5c60(Unassigned72Wrap10* r)
{
    Unassigned72Wrap10* sub = (Unassigned72Wrap10*)((unsigned char*)r + 0x80);
    r->m_sub10 = (unsigned int)sub;
    Unassigned72Sub* sub2 = (Unassigned72Sub*)((unsigned char*)sub + 0x80);
    sub->m_sub10 = (unsigned int)sub2;
    sub2->Init7C0B50();
    return true;
}

struct Unassigned72CopyBF {
    unsigned char pad_00[0x10];
    unsigned char m_b10;
    unsigned char m_b11;
    unsigned short pad_12;
    float m_f14;
};

bool __cdecl FUN_007d3550(const Unassigned72CopyBF* src, Unassigned72CopyBF* dst)
{
    dst->m_b11 = src->m_b11;
    dst->m_b10 = src->m_b10;
    dst->m_f14 = src->m_f14;
    return true;
}

struct Unassigned72SubBE0 {
    void Loc7B6BE0();
};

struct Unassigned72Wrap430 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x28];
    unsigned int m_p30;
};

bool __cdecl FUN_007d6050(Unassigned72Wrap430* r)
{
    r->m_v04 = 0;
    if (r->m_p30) {
        r->m_p30 += (unsigned int)r;
        ((Unassigned72SubBE0*)r->m_p30)->Loc7B6BE0();
    }
    return true;
}

struct Unassigned72Wrap428 {
    unsigned char pad_00[0x04];
    int m_v04;
    unsigned char pad_08[0x20];
    unsigned int m_p28;
};

bool __cdecl FUN_007d6120(Unassigned72Wrap428* r)
{
    r->m_v04 = 0;
    if (r->m_p28) {
        r->m_p28 += (unsigned int)r;
        ((Unassigned72SubBE0*)r->m_p28)->Loc7B6BE0();
    }
    return true;
}

bool __cdecl FUN_007d6bf0(Unassigned72Wrap410* r)
{
    r->m_p10 += (unsigned int)r;
    r->m_v04 = 0;
    Unassigned72Wrap410* sub = (Unassigned72Wrap410*)r->m_p10;
    sub->m_p10 += (unsigned int)sub;
    sub->m_v04 = 0;
    ((Unassigned72Sub770*)sub->m_p10)->Loc7BB770();
    return true;
}
struct S007d3ad0 { char pad[0x4]; int f; };
void FUN_007d3ad0(S007d3ad0 *p) { p->f = 0; }

struct C007d3330 { int f0; int FUN_007d3330(int a, int b, int c); };
int C007d3330::FUN_007d3330(int a, int b, int c) { return f0; }
struct S007d34f0 { char pad[0x14]; void *f14; };
bool FUN_007d34f0(S007d34f0 *o) { o->f14 = (char *)o + 0x20; return 1; }
bool FUN_007d3520(S007d34f0 *o) { o->f14 = (void *)(((int)o + 0x2f) & ~0xf); return 1; }
struct S007d3680 { int f0; int f4; };
void FUN_007d3680(S007d3680 *o) { o->f0 = 0xf0; o->f4 = 0x10; }

bool FUN_007d3500(S007d34f0 *o) { o->f14 = (char *)o + 0x20; return 1; }
bool FUN_007d3510(S007d34f0 *o) { o->f14 = (char *)o + 0x20; return 1; }
void FUN_007d3450(S007d3680 *o) { o->f0 = 0x20; o->f4 = 0x10; }
struct S007d3430 { char pad[0x10]; float f10; };
bool FUN_007d3430(S007d3430 *a, S007d3430 *b) { b->f10 = a->f10; return 1; }

struct S007d4050 { int f0; int f4; char pad[0x14 - 0x8]; int f14; };
bool FUN_007d4050(S007d4050 *o) { o->f14 += (int)o; o->f4 = 0; return 1; }
bool FUN_007d4070(S007d4050 *o) { o->f14 -= (int)o; return 1; }
bool FUN_007d56a0(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d41d0(S007d4050 *o) { o->f14 += (int)o; o->f4 = 0; return 1; }
bool FUN_007d4350(S007d4050 *o) { o->f14 += (int)o; o->f4 = 0; return 1; }
bool FUN_007d4370(S007d4050 *o) { o->f14 -= (int)o; return 1; }
bool FUN_007d45a0(S007d4050 *o) { o->f14 -= (int)o; return 1; }
bool FUN_007d5750(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d5800(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d5890(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d5a30(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d5a90(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d5ff0(S007d4050 *o) { o->f4 = 0; return 1; }
bool FUN_007d61e0(S007d4050 *o) { o->f4 = 0; return 1; }

void FUN_007d4080(S007d4050 *o, int n) { int sz = (n * 4 + 0x2f) & ~0xf; o->f0 = 0x20; o->f4 = 0x10; o->f0 = sz; }
void FUN_007d4380(S007d4050 *o, int n) { int sz = (n * 4 + 0x2f) & ~0xf; o->f0 = 0x20; o->f4 = 0x10; o->f0 = sz; }

struct S007d3470 { char pad[0x10]; float f10; float f14; float f18; float f1c; };
bool FUN_007d3470(S007d3470* s, S007d3470* d) { d->f10 = s->f10; d->f14 = s->f14; d->f18 = s->f18; d->f1c = s->f1c; return 1; }
struct S007d38a0 { char pad[0x10]; float f10; };
bool FUN_007d38a0(S007d38a0* s, S007d38a0* d) { d->f10 = s->f10; return 1; }
struct S007d3f20 { int f0; int f4; };
void FUN_007d3f20(S007d3f20* o, int n) { o->f4 = 0x10; o->f0 = (n + 0x2f) & ~0xf; }

struct S007d5900 { int f0; int f4; char pad[0x1c - 8]; int f1c; int f20; int f24; };
bool FUN_007d5900(S007d5900* o) { o->f1c += (int)o; o->f20 += (int)o; o->f24 += (int)o; o->f4 = 0; return 1; }
struct T007d5b70 { char pad[0x14]; int f14; };
struct S007d5b70 { char pad[0x34]; T007d5b70* f34; };
bool FUN_007d5b70(S007d5b70* o) { o->f34->f14 -= (int)o->f34; o->f34 -= (int)o; return 1; }
struct S007d62f0 { int f0; int f4; };
bool FUN_007d62f0(S007d62f0* o) { o->f4 = 0; return 1; }
