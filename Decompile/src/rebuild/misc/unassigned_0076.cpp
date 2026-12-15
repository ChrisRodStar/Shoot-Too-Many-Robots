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
