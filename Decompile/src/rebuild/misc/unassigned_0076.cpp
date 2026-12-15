/* Rebuilt unit: misc/unassigned_0076.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_00824010 { S_00824010 *get(); };
S_00824010 *S_00824010::get() { return this; }
struct S_0082c580 { int v; S_0082c580(); };
S_0082c580::S_0082c580() : v(10613692) {}

struct R_00824010 { R_00824010 *get(); };
R_00824010 *R_00824010::get() { return this; }

class Unassigned76Wrap {
public:
    void Helper821110();
    void Helper714B30();
    Unassigned76Wrap* FUN_008211a0();
    Unassigned76Wrap* FUN_00824c30();
};

Unassigned76Wrap* Unassigned76Wrap::FUN_008211a0()
{
    Helper821110();
    return this;
}

Unassigned76Wrap* Unassigned76Wrap::FUN_00824c30()
{
    Helper714B30();
    return this;
}

struct Unassigned76Iter {
    void* owner;
    int idx;
};

class Unassigned76Cont {
public:
    unsigned char pad_00[0x10];
    int m_count10;

    Unassigned76Iter FUN_008227a0();
    Unassigned76Iter FUN_008227b0();
};

Unassigned76Iter Unassigned76Cont::FUN_008227a0()
{
    Unassigned76Iter it;
    it.owner = this;
    it.idx = 0;
    return it;
}

Unassigned76Iter Unassigned76Cont::FUN_008227b0()
{
    Unassigned76Iter it;
    it.owner = this;
    it.idx = m_count10;
    return it;
}

extern void __cdecl U76Free820E60(void* p);
extern void __cdecl U76Free8210D0(void* p);
extern unsigned int __cdecl U76HashStr(const char* s);

class Unassigned76Str {
public:
    union {
        char* ptr;
        char buf[16];
    } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;

    void FUN_008214a0();
    unsigned int FUN_00822160();
};

void Unassigned76Str::FUN_008214a0()
{
    if (m_cap14 > 0x10u) {
        U76Free820E60(m_u.ptr);
    }
}

unsigned int Unassigned76Str::FUN_00822160()
{
    const char* s = (m_cap14 > 0x10u) ? m_u.ptr : m_u.buf;
    return U76HashStr(s);
}

class Unassigned76Ptr {
public:
    void* m_ptr0;
    void FUN_00823880();
};

void Unassigned76Ptr::FUN_00823880()
{
    void* p = m_ptr0;
    m_ptr0 = 0;
    U76Free8210D0(p);
}

class Unassigned76Target {
public:
    void Helper8225D0(void* a);
};

bool __cdecl FUN_00823e60(void* a, Unassigned76Target* b)
{
    b->Helper8225D0(a);
    return true;
}

extern unsigned int __cdecl U76Utf8Decode(const char* s);
extern void __cdecl U76Helper829DF0(void* out, int dir, const void* str);

class Unassigned76Str2 {
public:
    union {
        char* ptr;
        char buf[16];
    } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;

    Unassigned76Str2();
    unsigned int FUN_00822180(unsigned int offset);
    void FUN_00821c90(unsigned int len);
};

Unassigned76Str2::Unassigned76Str2()
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
}

unsigned int Unassigned76Str2::FUN_00822180(unsigned int offset)
{
    const char* s = (m_cap14 > 0x10u) ? m_u.ptr : m_u.buf;
    return U76Utf8Decode(s + offset);
}

void Unassigned76Str2::FUN_00821c90(unsigned int len)
{
    if (len < m_len10) {
        char* s = (m_cap14 > 0x10u) ? m_u.ptr : m_u.buf;
        s[len] = 0;
        m_len10 = len;
    }
}

class Unassigned76StrIter {
public:
    Unassigned76Str2* m_str;
    unsigned int m_offset;

    unsigned int FUN_008221e0();
};

unsigned int Unassigned76StrIter::FUN_008221e0()
{
    const char* s = (m_str->m_cap14 > 0x10u) ? m_str->m_u.ptr : m_str->m_u.buf;
    return U76Utf8Decode(s + m_offset);
}

void* __cdecl FUN_0082a0f0(void* out, const void* str) { U76Helper829DF0(out, 1, str); return out; }
void* __cdecl FUN_0082a110(void* out, const void* str) { U76Helper829DF0(out, 6, str); return out; }
void* __cdecl FUN_0082a130(void* out, const void* str) { U76Helper829DF0(out, 2, str); return out; }
void* __cdecl FUN_0082a170(void* out, const void* str) { U76Helper829DF0(out, 4, str); return out; }

class Unassigned76Get {
public:
    void Helper478F00(int key, int* out);
    int FUN_00824680(int key);
};

int Unassigned76Get::FUN_00824680(int key)
{
    int val = 0;
    Helper478F00(key, &val);
    return val;
}

extern void __cdecl U76Helper826CF0(void* self);

class Unassigned76Exec {
public:
    void Helper824D90(int arg, int zero);
    void FUN_00824fc0(int arg);
};

void Unassigned76Exec::FUN_00824fc0(int arg)
{
    U76Helper826CF0(this);
    Helper824D90(arg, 0);
}

class Unassigned76PairCmp {
public:
    int a;
    int b;
    int FUN_00822400(const Unassigned76PairCmp& other);
};

int Unassigned76PairCmp::FUN_00822400(const Unassigned76PairCmp& other)
{
    if (other.b == b && other.a == a) {
        return 0;
    }
    return 1;
}

class Unassigned76HString {
public:
    unsigned short m_val;
    Unassigned76HString(const Unassigned76Str2& s);
    void Helper821270(const char* s);
};

Unassigned76HString::Unassigned76HString(const Unassigned76Str2& s)
    : m_val(0)
{
    const char* p = (s.m_cap14 > 0x10u) ? s.m_u.ptr : s.m_u.buf;
    Helper821270(p);
}

bool __cdecl FUN_00823e40(const Unassigned76Str2& s, unsigned short* out)
{
    Unassigned76HString tmp(s);
    *out = tmp.m_val;
    return true;
}

extern void __cdecl U76Helper82C3C0(short* first, short* last, int count, int cmp);

void __cdecl FUN_0082c4b0(short* first, short* last, int cmp)
{
    U76Helper82C3C0(first, last, (int)(last - first), cmp);
}

#include <string.h>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

class Unassigned76Str3 {
public:
    union {
        char* ptr;
        char buf[16];
    } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;

    const char* CStr() const { return (m_cap14 > 0x10u) ? m_u.ptr : m_u.buf; }
    Unassigned76Str3& AssignRaw(const char* s, unsigned int len);
    Unassigned76Str3& AppendRaw(const char* s, unsigned int len);

    Unassigned76Str3& FUN_00822550(const Unassigned76Str3& other);
    Unassigned76Str3& FUN_008228e0(const char* s);
    bool FUN_00822130() const;
    int FUN_00821540(const Unassigned76Str3& other) const;
};

Unassigned76Str3& Unassigned76Str3::FUN_00822550(const Unassigned76Str3& other)
{
    if (&other == this) {
        return *this;
    }
    return AssignRaw(other.CStr(), other.m_len10);
}

Unassigned76Str3& Unassigned76Str3::FUN_008228e0(const char* s)
{
    return AppendRaw(s, (unsigned int)strlen(s));
}

bool Unassigned76Str3::FUN_00822130() const
{
    const char* s = CStr();
    for (unsigned int i = 0; i < m_len10; ++i) {
        if ((unsigned char)s[i] & 0x80) {
            return false;
        }
    }
    return true;
}

int Unassigned76Str3::FUN_00821540(const Unassigned76Str3& other) const
{
    return _stricmp(CStr(), other.CStr());
}

struct C008270b0 { char pad[0x1c]; int f1c; int* FUN_008270b0(); };
int* C008270b0::FUN_008270b0() { return &f1c; }
struct C008270c0 { char pad[0x34]; int f34; int* FUN_008270c0(); };
int* C008270c0::FUN_008270c0() { return &f34; }
struct C008270d0 { char pad[0x4c]; int f4c; int* FUN_008270d0(); };
int* C008270d0::FUN_008270d0() { return &f4c; }
struct C008270e0 { char pad[0x64]; int f64; int* FUN_008270e0(); };
int* C008270e0::FUN_008270e0() { return &f64; }
struct C008270f0 { char pad[0x7c]; int f7c; int* FUN_008270f0(); };
int* C008270f0::FUN_008270f0() { return &f7c; }
struct C00827100 { char pad[0x94]; int f94; int* FUN_00827100(); };
int* C00827100::FUN_00827100() { return &f94; }
struct C00827110 { char pad[0xac]; int fac; int* FUN_00827110(); };
int* C00827110::FUN_00827110() { return &fac; }
struct C00827120 { char pad[0xdc]; int fdc; int* FUN_00827120(); };
int* C00827120::FUN_00827120() { return &fdc; }

int FUN_0082a1f0(int a) { switch (a) { case 1: return 1; case 2: return 2; case 3: return 4; } return 0; }
void FUN_00720400();
void FUN_00822710();
void FUN_00822790() { FUN_00822710(); }
void FUN_008248f0() { FUN_00720400(); }

struct C00821c90x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void FUN_00821c90(unsigned int len);
};
void C00821c90x::FUN_00821c90(unsigned int len)
{
    if (len < m_len10) {
        char* s = m_u.buf;
        if (m_cap14 > 0x10u) s = m_u.ptr;
        s[len] = 0;
        m_len10 = len;
    }
}

struct C00824fb0x {
    void FUN_00824fb0();
};
void C00824fb0x::FUN_00824fb0()
{
    U76Helper826CF0(this);
}

extern char _g_9ce2f4[];
extern "C" __declspec(dllimport) int __cdecl sscanf_s(const char* s, const char* fmt, ...);

int __cdecl FUN_00824020(Unassigned76Str3* p, int* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_9ce2f4, out) == 1;
}

extern char _g_9d0ef0[];
int __cdecl FUN_00824050(Unassigned76Str3* p, unsigned int* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_9d0ef0, out) == 1;
}

extern char _g_9df264[];
int __cdecl FUN_008240c0(Unassigned76Str3* p, unsigned short* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_9df264, out) == 1;
}

extern char _g_a1ef68[];
int __cdecl FUN_008240f0(Unassigned76Str3* p, unsigned char* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef68, out) == 1;
}

extern char _g_a1ef70[];
int __cdecl FUN_00824120(Unassigned76Str3* p, float* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef70, out) == 1;
}

extern char _g_a1ef94[];
int __cdecl FUN_00824240(Unassigned76Str3* p, double* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef94, out) == 1;
}

extern char _g_a1ef80[];
bool __cdecl FUN_00824190(Unassigned76Str3* p, float* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef80, out, out + 1) == 2;
}

extern char _g_a1ef88[];
bool __cdecl FUN_008241c0(Unassigned76Str3* p, float* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef88, out, out + 1, out + 2) == 3;
}

extern char _g_a1ef74[];
bool __cdecl FUN_00824150(Unassigned76Str3* p, float* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef74, out, out + 1, out + 2, out + 3) == 4;
}

bool __cdecl FUN_00824200(Unassigned76Str3* p, float* out)
{
    const char* s = p->m_u.buf;
    if (p->m_cap14 > 0x10u) s = p->m_u.ptr;
    return sscanf_s(s, _g_a1ef74, out, out + 1, out + 2, out + 3) == 4;
}

struct C00821c60x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void FUN_00821c60();
};
void C00821c60x::FUN_00821c60()
{
    if (m_cap14 > 0x10u) {
        U76Free820E60(m_u.ptr);
    }
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
}

struct C00822130x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    bool FUN_00822130();
};
bool C00822130x::FUN_00822130()
{
    const char* s = m_u.buf;
    if (m_cap14 > 0x10u) s = m_u.ptr;
    for (unsigned int i = 0; i < m_len10; ++i) {
        if ((unsigned char)s[i] & 0x80) {
            return false;
        }
    }
    return true;
}

struct C00822550x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C00822550x& AssignRaw(const char* s, unsigned int len);
    C00822550x& FUN_00822550(const C00822550x& other);
};
C00822550x& C00822550x::FUN_00822550(const C00822550x& other)
{
    if (&other == this) {
        return *this;
    }
    unsigned int len = other.m_len10;
    const char* s = other.m_u.buf;
    if (other.m_cap14 > 0x10u) s = other.m_u.ptr;
    return AssignRaw(s, len);
}

struct C008225d0x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C008225d0x& AssignRaw(const char* s, unsigned int len);
    C008225d0x& FUN_008225d0(const C008225d0x& other);
};
C008225d0x& C008225d0x::FUN_008225d0(const C008225d0x& other)
{
    if (this == &other) {
        return *this;
    }
    unsigned int len = other.m_len10;
    const char* s = other.m_u.buf;
    if (other.m_cap14 > 0x10u) s = other.m_u.ptr;
    return AssignRaw(s, len);
}

struct C0082b570x {
    int f0;
    int f4;
    int f8;
    void FUN_0082b570(C0082b570x* other);
};
void C0082b570x::FUN_0082b570(C0082b570x* other)
{
    int t = other->f0;
    other->f0 = f0;
    f0 = t;
    t = other->f4;
    other->f4 = f4;
    f4 = t;
    t = other->f8;
    other->f8 = f8;
    f8 = t;
}

struct C008228a0x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C008228a0x& AssignRaw(const char* s, unsigned int len);
    C008228a0x& FUN_008228a0(const C008228a0x& other);
};
C008228a0x& C008228a0x::FUN_008228a0(const C008228a0x& other)
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
    if (&other == this) {
        return *this;
    }
    unsigned int len = other.m_len10;
    const char* s = other.m_u.buf;
    if (other.m_cap14 > 0x10u) s = other.m_u.ptr;
    AssignRaw(s, len);
    return *this;
}

struct C00822840x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C00822840x& AssignRaw(const char* s, unsigned int len);
    C00822840x& FUN_00822840(const char* s, unsigned int len);
};
C00822840x& C00822840x::FUN_00822840(const char* s, unsigned int len)
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
    if (s) {
        AssignRaw(s, len);
    }
    return *this;
}

struct C00822870x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void Helper8224e0(const char* s, unsigned int len);
    C00822870x& FUN_00822870(const char* s, unsigned int len);
};
C00822870x& C00822870x::FUN_00822870(const char* s, unsigned int len)
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
    Helper8224e0(s, len);
    return *this;
}

struct C00822800x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C00822800x& AssignRaw(const char* s, unsigned int len);
    C00822800x& FUN_00822800(const char* s);
};
C00822800x& C00822800x::FUN_00822800(const char* s)
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
    if (s) {
        AssignRaw(s, (unsigned int)strlen(s));
    }
    return *this;
}

struct C008227c0xEntry {
    unsigned int f0;
    char pad4[8];
    const char* f12;
};
extern C008227c0xEntry _g_b0eab0[];
struct C008227c0x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C008227c0x& AssignRaw(const char* s, unsigned int len);
    C008227c0x& FUN_008227c0(unsigned short idx);
};
C008227c0x& C008227c0x::FUN_008227c0(unsigned short idx)
{
    m_len10 = 0;
    m_cap14 = 0x10;
    m_u.buf[0] = 0;
    if (_g_b0eab0[idx].f12) {
        AssignRaw(_g_b0eab0[idx].f12, _g_b0eab0[idx].f0);
    }
    return *this;
}

struct C008266e0xStr {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    C008266e0xStr& FUN_008228a0(const C008266e0xStr& other);
};
struct C008266e0x {
    char f0;
    C008266e0xStr str;
    int f1c;
    C008266e0x* FUN_008266e0(C008266e0x* other);
};
C008266e0x* C008266e0x::FUN_008266e0(C008266e0x* other)
{
    f0 = other->f0;
    str.FUN_008228a0(other->str);
    f1c = other->f1c;
    return this;
}

struct C00822230xStr {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
};
struct C00822230x {
    C00822230xStr* owner;
    unsigned int idx;
    C00822230x FUN_00822230(int dummy);
};
C00822230x C00822230x::FUN_00822230(int dummy)
{
    C00822230x result = *this;
    const char* s = owner->m_u.buf;
    if (owner->m_cap14 > 0x10u) s = owner->m_u.ptr;
    do {
        ++idx;
    } while (((unsigned char)s[idx] & 0xC0) == 0x80);
    return result;
}


extern int __cdecl U76Helper82D840(void* a, int b, int c);
struct C0082cf10x {
    virtual bool v0();
    virtual bool v1();
    virtual bool v2();
    virtual bool v3();
    virtual bool v4();
    virtual bool v5();
    virtual bool v6();
    int f4;
    int f8;
    int FUN_0082cf10(int a, int b);
};
int C0082cf10x::FUN_0082cf10(int a, int b)
{
    if (v6()) {
        return U76Helper82D840((void*)f8, a, b);
    }
    return 0;
}

extern char _g_9ce2eb[];
extern char _g_9f5e18[];
extern char _g_9f5e1c[];
extern char _g_9f5e20[];
extern char _g_9f5e24[];
extern char _g_9f5e28[];
const char* __cdecl FUN_0082c4d0(int mode)
{
    switch (mode) {
    case 0: return _g_9f5e28;
    case 1: return _g_9f5e20;
    case 2: return _g_9f5e18;
    case 3: return _g_9f5e24;
    case 4: return _g_9f5e1c;
    default: return _g_9ce2eb;
    }
}

extern wchar_t _g_9ff220[];
extern wchar_t _g_a1f390[];
extern wchar_t _g_a1f398[];
extern wchar_t _g_a1f3a0[];
extern wchar_t _g_a1f3a8[];
extern wchar_t _g_a1f3b0[];
const wchar_t* __cdecl FUN_0082c520(int mode)
{
    switch (mode) {
    case 0: return _g_a1f3b0;
    case 1: return _g_a1f3a8;
    case 2: return _g_a1f3a0;
    case 3: return _g_a1f398;
    case 4: return _g_a1f390;
    default: return _g_9ff220;
    }
}


extern char _g_9ce2eb[];
struct C00821500x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    int FUN_00821500(const char* s);
};
int C00821500x::FUN_00821500(const char* s)
{
    if (!s) s = _g_9ce2eb;
    const char* t = m_u.buf;
    if (m_cap14 > 0x10u) t = m_u.ptr;
    return strcmp(t, s);
}

extern void* __cdecl U76Memcpy83e29e(void* dst, const void* src, unsigned int n);
struct C00822440x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void Resize(unsigned int n);
    C00822440x& FUN_00822440(const char* s);
};
C00822440x& C00822440x::FUN_00822440(const char* s)
{
    unsigned int len = (unsigned int)strlen(s);
    Resize(len + 1);
    char* buf = m_u.buf;
    if (m_cap14 > 0x10u) buf = m_u.ptr;
    U76Memcpy83e29e(buf, s, len + 1);
    m_len10 = len;
    return *this;
}

struct C00822580x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void Resize(unsigned int n);
    C00822580x& FUN_00822580(const char* s);
};
C00822580x& C00822580x::FUN_00822580(const char* s)
{
    unsigned int len = (unsigned int)strlen(s);
    Resize(len + 1);
    char* buf = m_u.buf;
    if (m_cap14 > 0x10u) buf = m_u.ptr;
    U76Memcpy83e29e(buf, s, len + 1);
    m_len10 = len;
    return *this;
}

struct C00822490x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void Resize(unsigned int n);
    C00822490x& FUN_00822490(const char* s, unsigned int len);
};
C00822490x& C00822490x::FUN_00822490(const char* s, unsigned int len)
{
    Resize(len + 1);
    char* buf = m_u.buf;
    if (m_cap14 > 0x10u) buf = m_u.ptr;
    U76Memcpy83e29e(buf, s, len);
    buf[len] = 0;
    m_len10 = (unsigned int)strlen(buf);
    return *this;
}

bool __cdecl FUN_008215a0(Unassigned76Str3* a, Unassigned76Str3* b)
{
    const char* bs = b->m_u.buf;
    if (b->m_cap14 > 0x10u) bs = b->m_u.ptr;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, bs) == 0;
}

bool __cdecl FUN_00821600(Unassigned76Str3* a, const char* s)
{
    if (!s) s = _g_9ce2eb;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, s) == 0;
}

bool __cdecl FUN_00821660(const char* s, Unassigned76Str3* a)
{
    if (!s) s = _g_9ce2eb;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, s) == 0;
}

bool __cdecl FUN_008216c0(Unassigned76Str3* a, Unassigned76Str3* b)
{
    const char* bs = b->m_u.buf;
    if (b->m_cap14 > 0x10u) bs = b->m_u.ptr;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, bs) != 0;
}

bool __cdecl FUN_00821720(Unassigned76Str3* a, const char* s)
{
    if (!s) s = _g_9ce2eb;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, s) != 0;
}

bool __cdecl FUN_00821780(const char* s, Unassigned76Str3* a)
{
    if (!s) s = _g_9ce2eb;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, s) != 0;
}

bool __cdecl FUN_008217e0(Unassigned76Str3* a, Unassigned76Str3* b)
{
    const char* bs = b->m_u.buf;
    if (b->m_cap14 > 0x10u) bs = b->m_u.ptr;
    const char* as = a->m_u.buf;
    if (a->m_cap14 > 0x10u) as = a->m_u.ptr;
    return strcmp(as, bs) < 0;
}

struct C008214b0x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    int FUN_008214b0(const C008214b0x& other);
};
int C008214b0x::FUN_008214b0(const C008214b0x& other)
{
    const char* os = other.m_u.buf;
    if (other.m_cap14 > 0x10u) os = other.m_u.ptr;
    const char* ts = m_u.buf;
    if (m_cap14 > 0x10u) ts = m_u.ptr;
    return strcmp(ts, os);
}

struct C008211b0x {
    unsigned short m_idx;
    bool FUN_008211b0(const char* s);
};
bool C008211b0x::FUN_008211b0(const char* s)
{
    return strcmp(_g_b0eab0[m_idx].f12, s) == 0;
}

extern void* _g_c0eab0;
extern void __cdecl U76Free821090(void* p);
extern void* __cdecl U76Memset83de2c(void* dst, int val, unsigned int n);
struct C00821200x {
    void Helper839780();
};
void __cdecl FUN_00821200()
{
    for (unsigned int i = 0; i < 65536; ++i) {
        if (_g_b0eab0[i].f12) {
            U76Free8210D0((void*)_g_b0eab0[i].f12);
        }
    }
    U76Memset83de2c(_g_b0eab0, 0, 0x100000);
    void* p = _g_c0eab0;
    _g_c0eab0 = 0;
    if (p) {
        ((C00821200x*)p)->Helper839780();
        U76Free821090(p);
    }
}

extern "C" __declspec(dllimport) int __cdecl _fseeki64(void* f, __int64 off, int origin);
bool __cdecl FUN_0082d140(void* f, __int64 off, int modeIn)
{
    if (f) {
        int mode;
        switch (modeIn) {
        case 0: mode = 0; break;
        case 1: mode = 1; break;
        case 2: mode = 2; break;
        default: mode = 1; break;
        }
        return _fseeki64(f, off, mode) == 0;
    }
    return false;
}



struct C0082b700xOut {
    int v0;
    int v4;
    int v8;
    int vC;
};
struct C0082b700xKey {
    unsigned short k0;
    unsigned short k2;
    unsigned int Hash();
};
struct C0082b700xEntry {
    unsigned short k0;
    unsigned short k2;
    int v4;
    int v8;
    int vC;
    int v10;
    C0082b700xEntry* next14;
};
struct C0082b700x {
    C0082b700xEntry** m_buckets;
    int m_pad4;
    int m_pad8;
    int m_padC;
    unsigned int m_count10;
    bool FUN_0082b700(C0082b700xKey* key, C0082b700xOut* out);
};
bool C0082b700x::FUN_0082b700(C0082b700xKey* key, C0082b700xOut* out)
{
    unsigned int h = key->Hash();
    C0082b700xEntry* e = m_buckets[h % m_count10];
    while (e) {
        if (e->k0 == key->k0 && e->k2 == key->k2) {
            out->v0 = e->v4;
            out->v4 = e->v8;
            out->v8 = e->vC;
            out->vC = e->v10;
            return true;
        }
        e = e->next14;
    }
    return false;
}

struct C0082b6b0xKey {
    unsigned short k0;
    unsigned short k2;
    unsigned int Hash();
};
struct C0082b6b0xEntry {
    unsigned short k0;
    unsigned short k2;
    int v4;
    int v8;
    int vC;
    int v10;
    C0082b6b0xEntry* next14;
};
struct C0082b6b0xResult {
    C0082b6b0xEntry* m_entry;
    void* m_lookup;
    unsigned int m_bucket;
};
struct C0082b6b0x {
    C0082b6b0xEntry** m_buckets;
    int m_pad4;
    int m_pad8;
    int m_padC;
    unsigned int m_count10;
    C0082b6b0xResult FUN_0082b6b0(C0082b6b0xKey* key);
};
C0082b6b0xResult C0082b6b0x::FUN_0082b6b0(C0082b6b0xKey* key)
{
    unsigned int idx = key->Hash() % m_count10;
    C0082b6b0xEntry* e = m_buckets[idx];
    while (e) {
        if (key->k0 == e->k0 && key->k2 == e->k2) {
            break;
        }
        e = e->next14;
    }
    C0082b6b0xResult r;
    r.m_entry = e;
    r.m_lookup = this;
    r.m_bucket = idx;
    return r;
}

extern void* __cdecl U76Alloc820e20(unsigned int n, int a, int b, int c, int d);

extern void* __cdecl U76Realloc820e40(void* p, unsigned int n, int a, int b, int c, int d);
struct C00821d10x {
    union { char* ptr; char buf[16]; } m_u;
    unsigned int m_len10;
    unsigned int m_cap14;
    void FUN_00821d10();
};
void C00821d10x::FUN_00821d10()
{
    unsigned int need = m_len10 + 1;
    if (m_cap14 <= need) return;
    if (m_cap14 <= 0x10u) return;
    char* p = m_u.ptr;
    if (m_len10 >= 0x10u) {
        m_u.ptr = (char*)U76Realloc820e40(p, need, 0x10, 0x16, 0, 0);
        m_cap14 = m_len10 + 1;
    } else {
        U76Memcpy83e29e(m_u.buf, p, need);
        m_cap14 = 0x10;
    }
}

