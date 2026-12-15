/* Rebuilt unit: misc/unassigned_0073.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_007e7530() {}
bool FUN_007e7560() { return true; }
bool FUN_007e7e80() { return true; }
int FUN_007e7f10() { return 0; }
bool FUN_007e7f20() { return true; }
bool FUN_007e7f30() { return true; }
int FUN_007e7f90() { return 0; }
bool FUN_007e7fa0() { return true; }
bool FUN_007e7fb0() { return true; }
int FUN_007e81d0() { return 0; }
bool FUN_007e81e0() { return true; }
bool FUN_007e81f0() { return true; }
int FUN_007e8280() { return 0; }
bool FUN_007e8290() { return true; }
bool FUN_007e82a0() { return true; }
int FUN_007e8370() { return 0; }
bool FUN_007e8380() { return true; }
bool FUN_007e8390() { return true; }
bool FUN_007e84a0() { return true; }
bool FUN_007e84b0() { return true; }
bool FUN_007e8940() { return true; }
bool FUN_007e8950() { return true; }
int FUN_007e8b10() { return 0; }
bool FUN_007e8b20() { return true; }
bool FUN_007e8b30() { return true; }
int FUN_007e8c70() { return 0; }
bool FUN_007e8c80() { return true; }
bool FUN_007e8c90() { return true; }
bool FUN_007e8dd0() { return true; }
bool FUN_007e8de0() { return true; }
int FUN_007e8e40() { return 0; }
bool FUN_007e8e50() { return true; }
bool FUN_007e8e60() { return true; }
bool FUN_007e9040() { return true; }
bool FUN_007e9050() { return true; }
bool FUN_007e9290() { return true; }
bool FUN_007e92a0() { return true; }
bool FUN_007e9460() { return true; }
bool FUN_007e9470() { return true; }
int FUN_007e95e0() { return 0; }
int FUN_007e95f0() { return 0; }
bool FUN_007e96b0() { return true; }
bool FUN_007e96c0() { return true; }
void FUN_007e9740() {}

struct Unassigned73Vtbl {
    void* f0; void* f4; void* f8; void* fc;
    void (__cdecl *fn10)(void* self);
};

class Unassigned73Obj {
public:
    unsigned char pad_00[0x04];
    Unassigned73Vtbl* m_vtbl04;

    void FUN_007e7480();
};

void Unassigned73Obj::FUN_007e7480()
{
    m_vtbl04->fn10(this);
}

struct Unassigned73Rec10 {
    unsigned char pad_00[0x10];
    int m_val10;
};

bool __cdecl FUN_007d7110(Unassigned73Rec10* r)
{
    r->m_val10 = 0;
    return true;
}

struct Unassigned73Rec18 {
    unsigned char pad_00[0x18];
    int m_val18;
};

bool __cdecl FUN_007e7e70(Unassigned73Rec18* r)
{
    r->m_val18 = 0;
    return true;
}

struct Unassigned73Rec28 {
    unsigned char pad_00[0x28];
    unsigned char m_val28;
};

void __cdecl FUN_007e9720(unsigned char* out, const Unassigned73Rec28* r)
{
    *out = r->m_val28;
}

class Unassigned73Morpheme {
public:
    unsigned char pad_00[0x10];
    unsigned int m_offset10;

    void BaseLocate();
    bool FUN_007ea540();
};

bool Unassigned73Morpheme::FUN_007ea540()
{
    BaseLocate();
    m_offset10 += (unsigned int)this;
    return true;
}

struct Unassigned73Align24 {
    unsigned char pad_00[0x24];
    unsigned int m_ptr24;
};

bool __cdecl FUN_007d79e0(Unassigned73Align24* r)
{
    r->m_ptr24 = ((unsigned int)r + 0x33u) & ~3u;
    return true;
}

struct Unassigned73Align14 {
    unsigned char pad_00[0x14];
    unsigned int m_ptr14;
};

bool __cdecl FUN_007d7a50(Unassigned73Align14* r)
{
    r->m_ptr14 = ((unsigned int)r + 0x23u) & ~3u;
    return true;
}

struct Unassigned73Align48 {
    unsigned char pad_00[0x48];
    unsigned int m_ptr48;
};

bool __cdecl FUN_007d7a80(Unassigned73Align48* r)
{
    r->m_ptr48 = ((unsigned int)r + 0x53u) & ~3u;
    return true;
}

extern void __cdecl Helper7D3AD0(void* p);
extern void __cdecl Helper7D3AE0(void* p);

bool __cdecl FUN_007d7a90(void* p)
{
    Helper7D3AD0(p);
    return true;
}

bool __cdecl FUN_007d7aa0(void* p)
{
    Helper7D3AE0(p);
    return true;
}

struct Unassigned73InitF {
    unsigned char m_flag00;
    unsigned char pad_01[7];
    float m_val08;
};

void __cdecl FUN_007e8480(Unassigned73InitF* r)
{
    r->m_val08 = -1.0f;
    r->m_flag00 = 0;
}

struct Unassigned73Req {
    unsigned int size;
    unsigned int align;
};

Unassigned73Req* __cdecl FUN_007d7020(Unassigned73Req* out)
{
    out->size = 0x20;
    out->align = 0x10;
    return out;
}

Unassigned73Req* __cdecl FUN_007e83f0(Unassigned73Req* out)
{
    out->size = 0x0c;
    out->align = 0x04;
    return out;
}

bool __cdecl FUN_007d8070(Unassigned73Align14* r)
{
    Helper7D3AE0(r);
    r->m_ptr14 -= (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d8200(Unassigned73Align48* r)
{
    Helper7D3AD0(r);
    r->m_ptr48 += (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d8220(Unassigned73Align48* r)
{
    Helper7D3AE0(r);
    r->m_ptr48 += (unsigned int)r;
    return true;
}

struct Unassigned73AlignE0 {
    unsigned char pad_00[0xe0];
    unsigned int m_ptrE0;
};

bool __cdecl FUN_007d7a10(Unassigned73AlignE0* r)
{
    r->m_ptrE0 = ((unsigned int)r + 0xf3u) & ~3u;
    return true;
}

extern void* __cdecl Helper7C1F90(int id);

class Unassigned73Lookup18 {
public:
    unsigned char pad_00[0x18];
    void* m_ptr18;
    int m_id1c;

    bool FUN_007e7b70();
};

bool Unassigned73Lookup18::FUN_007e7b70()
{
    m_ptr18 = Helper7C1F90(m_id1c);
    return true;
}

bool __cdecl FUN_007d7d10(Unassigned73AlignE0* r)
{
    Helper7D3AD0(r);
    r->m_ptrE0 += (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d7d30(Unassigned73AlignE0* r)
{
    Helper7D3AE0(r);
    r->m_ptrE0 -= (unsigned int)r;
    return true;
}

struct Unassigned73Desc18 {
    unsigned char pad_00[0x18];
    void (__cdecl *fn18)(void* self);
};

extern Unassigned73Desc18* __cdecl Helper7C1960(int typeId);

bool __cdecl FUN_007e9670(int* obj)
{
    Helper7C1960(*obj)->fn18(obj);
    return true;
}

bool __cdecl FUN_007d7b70(Unassigned73Align24* r)
{
    Helper7D3AD0(r);
    r->m_ptr24 += (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d7b90(Unassigned73Align24* r)
{
    Helper7D3AE0(r);
    r->m_ptr24 -= (unsigned int)r;
    return true;
}

bool __cdecl FUN_007d8050(Unassigned73Align14* r)
{
    Helper7D3AD0(r);
    r->m_ptr14 += (unsigned int)r;
    return true;
}

class Unassigned73IntVec {
public:
    int* m_data0;
    int m_count4;

    int FUN_007d7060(int idx);
};

int Unassigned73IntVec::FUN_007d7060(int idx)
{
    if (idx < 0 || idx >= m_count4) {
        return -1;
    }
    return m_data0[idx];
}

extern void __cdecl Helper7D45A0(unsigned int p);

class Unassigned73Disloc {
public:
    unsigned int m_ptr0;
    unsigned int m_pad4;
    unsigned int m_ptr8;
    unsigned int m_padc;
    unsigned int m_ptr10;

    bool FUN_007d7210();
};

bool Unassigned73Disloc::FUN_007d7210()
{
    m_ptr8 -= (unsigned int)this;
    m_ptr0 -= (unsigned int)this;
    Helper7D45A0(m_ptr10);
    m_ptr10 -= (unsigned int)this;
    return true;
}

extern void __cdecl Helper7D4A50(void* p);
extern void __cdecl Helper7D4A60(void* p);

bool __cdecl FUN_007db320(unsigned char* p)
{
    Helper7D3AD0(p);
    Helper7D4A50(p + 0x10);
    return true;
}

bool __cdecl FUN_007db340(unsigned char* p)
{
    Helper7D4A60(p + 0x10);
    Helper7D3AE0(p);
    return true;
}

struct Unassigned73Desc10 {
    unsigned char pad_00[0x10];
    int m_val10;
};

struct Unassigned73Rec1C {
    unsigned char pad_00[0x1c];
    int m_val1c;
};

extern Unassigned73Desc10* __cdecl Helper7C1A10(int id);

bool __cdecl FUN_007e75e0(Unassigned73Rec1C* r)
{
    r->m_val1c = Helper7C1A10(r->m_val1c)->m_val10;
    return true;
}

extern int __cdecl Helper7C1FC0(int id);
extern int __cdecl Helper7C1F90Int(int id);

bool __cdecl FUN_007d7190(Unassigned73Rec10* r)
{
    if (r->m_val10) {
        r->m_val10 = Helper7C1FC0(r->m_val10);
    }
    return true;
}

bool __cdecl FUN_007d76f0(Unassigned73Rec10* r)
{
    if (r->m_val10) {
        r->m_val10 = Helper7C1F90Int(r->m_val10);
    }
    return true;
}

struct Unassigned73Src8C {
    unsigned char pad_00[0x08];
    int m_val8;
    int m_valc;
};

class Unassigned73Bind {
public:
    unsigned char pad_00[0x10];
    Unassigned73Src8C* m_src10;
    int m_val14;
    int m_val18;

    bool FUN_007e7510(Unassigned73Src8C* src);
    void FUN_007e74a0(Unassigned73Src8C* src);
};

bool Unassigned73Bind::FUN_007e7510(Unassigned73Src8C* src)
{
    m_src10 = src;
    if (src) {
        m_val14 = src->m_val8;
        m_val18 = src->m_valc;
    }
    return true;
}

struct Unassigned73Multi5 {
    unsigned char pad_00[0x18];
    unsigned int m_p18;
    unsigned int m_pad1c;
    unsigned int m_p20;
    unsigned int m_pad24;
    unsigned int m_p28;
    unsigned int m_pad2c;
    unsigned int m_p30;
    unsigned int m_p34;
};

bool __cdecl FUN_007e7360(Unassigned73Multi5* r)
{
    r->m_p30 -= (unsigned int)r;
    r->m_p34 -= (unsigned int)r;
    r->m_p20 -= (unsigned int)r;
    r->m_p28 -= (unsigned int)r;
    r->m_p18 -= (unsigned int)r;
    Helper7D3AE0(r);
    return true;
}

bool __cdecl FUN_007e7330(Unassigned73Multi5* r)
{
    Helper7D3AD0(r);
    r->m_p18 += (unsigned int)r;
    r->m_p28 += (unsigned int)r;
    r->m_p20 += (unsigned int)r;
    r->m_p30 += (unsigned int)r;
    r->m_p34 += (unsigned int)r;
    return true;
}

Unassigned73Req* __cdecl FUN_007ea580(Unassigned73Req* out, unsigned int count)
{
    out->align = 4;
    out->size = ((count * 20u + 3u) & ~3u) + 12u;
    return out;
}

struct Unassigned73CondA {
    unsigned char pad_00[0x24];
    unsigned short m_idx24;
};

struct Unassigned73CondEntry {
    int m_val0;
    unsigned char pad_04[0x54];
};

struct Unassigned73CondCtx {
    unsigned char pad_00[0x0c];
    Unassigned73CondEntry* m_entries0c;
    unsigned int pad_10;
    int m_count14;
};

int __cdecl FUN_007e7ee0(unsigned char* out, const Unassigned73CondA* a, const Unassigned73CondCtx* ctx)
{
    *out = (ctx->m_entries0c[a->m_idx24].m_val0 == ctx->m_count14 - 1);
    return 0;
}

void Unassigned73Bind::FUN_007e74a0(Unassigned73Src8C* src)
{
    m_src10 = src;
    if (src) {
        m_val14 = src->m_val8;
        m_val18 = src->m_valc;
    } else {
        m_val14 = 0;
        m_val18 = 0;
    }
}

extern void __cdecl Helper7C1AF0(int id, int* out);

struct Unassigned73Rec101C {
    unsigned char pad_00[0x10];
    int m_val10;
    unsigned char pad_14[0x08];
    int m_val1c;
};

bool __cdecl FUN_007e75b0(Unassigned73Rec101C* r)
{
    int tmp;
    Helper7C1AF0(r->m_val1c, &tmp);
    r->m_val1c = tmp;
    r->m_val10 = 0;
    return true;
}

extern void __cdecl Helper7D4580(unsigned int p);

struct Unassigned73WrapDisloc {
    unsigned char pad_00[0x10];
    unsigned int m_ptr10;
};

bool __cdecl FUN_007d74b0(Unassigned73WrapDisloc* r)
{
    Helper7D3AD0(r);
    r->m_ptr10 += (unsigned int)r;
    Unassigned73Disloc* sub = (Unassigned73Disloc*)r->m_ptr10;
    sub->m_ptr8 += (unsigned int)sub;
    sub->m_ptr0 += (unsigned int)sub;
    sub->m_ptr10 += (unsigned int)sub;
    Helper7D4580(sub->m_ptr10);
    return true;
}

bool __cdecl FUN_007d74e0(Unassigned73WrapDisloc* r)
{
    Helper7D3AE0(r);
    Unassigned73Disloc* sub = (Unassigned73Disloc*)r->m_ptr10;
    sub->m_ptr8 -= (unsigned int)sub;
    sub->m_ptr0 -= (unsigned int)sub;
    Helper7D45A0(sub->m_ptr10);
    sub->m_ptr10 -= (unsigned int)sub;
    r->m_ptr10 -= (unsigned int)r;
    return true;
}
struct S007e9730 { char pad[0x20]; int f; };
int FUN_007e9730(S007e9730 *p) { return p->f; }

extern "C" float _d_007e8920;
struct S007e8920 { unsigned char f0; char pad[7]; float f8; };
void FUN_007e8920(S007e8920 *o) { S007e8920 *p = o; p->f8 = _d_007e8920; p->f0 = 0; }
struct S007e9200 { int f0; int f4; };
void FUN_007e9200(S007e9200 *o) { o->f0 = 0x3c; o->f4 = 0x4; }
void FUN_007e9600(S007e9200 *o) { o->f0 = 0x8; o->f4 = 0x4; }
struct S007e9280 { unsigned char f0; char pad[7]; unsigned char f8; };
void FUN_007e9280(S007e9280 *o) { o->f0 = 0; o->f8 = 0; }
void FUN_007e95d0(S007e9280 *o) { o->f0 = 0; }
struct S007e9690 { char pad[0x28]; unsigned char f28; };
void FUN_007e9690(unsigned char *o, S007e9690 *s, unsigned char x) { *o = s->f28 ^ x; }
extern "C" int *_t_007ea200;
int FUN_007ea200(unsigned short i) { return *(int *)((char *)_t_007ea200 + i * 4); }
struct C007ea3b0 { unsigned int f0; int f4; void FUN_007ea3b0(); };
void C007ea3b0::FUN_007ea3b0() { if (f0) f4 = (int)this + 0xc; else f4 = 0; }

struct C007d7080 { char pad[0x8]; int* f8; unsigned fC; int FUN_007d7080(int i); };
int C007d7080::FUN_007d7080(int i) { if (i < 0 || i >= (int)fC) return -1; return f8[i]; }
struct C007ea550 { char pad[0x10]; int f10; void FUN_0080a820(); bool FUN_007ea550(); };
bool C007ea550::FUN_007ea550() { f10 -= (int)this; FUN_0080a820(); return true; }
struct C007eaba0 { char pad[0x10]; int f10; void FUN_0080a820(); bool FUN_007eaba0(); };
bool C007eaba0::FUN_007eaba0() { f10 -= (int)this; FUN_0080a820(); return true; }
