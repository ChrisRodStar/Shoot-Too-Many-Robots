/* Rebuilt unit: misc/unassigned_0077.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_0082f2a0() {}
struct S_00831d50 { unsigned char p[32]; int v; int get(); };
int S_00831d50::get() { return v; }
struct S_00831d70 { unsigned char p[36]; unsigned char v; unsigned char get(); };
unsigned char S_00831d70::get() { return v; }
void FUN_00837440() {}

struct S_00831d40 { S_00831d40 *get(); };
S_00831d40 *S_00831d40::get() { return this; }

struct S_00831d60 { unsigned char p[36]; unsigned char v; void set(unsigned char x); };
void S_00831d60::set(unsigned char x) { v = x; }

struct R_00831d40 { R_00831d40 *get(); };
R_00831d40 *R_00831d40::get() { return this; }

extern "C" {
    __declspec(dllimport) unsigned int __stdcall GetCurrentThreadId();
    __declspec(dllimport) void __cdecl _endthreadex(unsigned int retval);
    __declspec(dllimport) unsigned int __stdcall WaitForSingleObject(void* h, unsigned int ms);
}

extern unsigned char g_u77MainThreadInit;
extern unsigned int g_u77MainThreadId;

bool __cdecl FUN_0082ecd0()
{
    if (!g_u77MainThreadInit) {
        return true;
    }
    return GetCurrentThreadId() == g_u77MainThreadId;
}

struct Unassigned77Res12 {
    void* m_ptr0;
    int m_f4;
    int m_f8;
};

class Unassigned77Lookup {
public:
    Unassigned77Res12 Helper830590(int key);
    bool FUN_00830640(int key);
};

bool Unassigned77Lookup::FUN_00830640(int key)
{
    return Helper830590(key).m_ptr0 != 0;
}

class Unassigned77Thread {
public:
    unsigned char pad_00[0x04];
    int (__cdecl *m_fn04)(void* arg, Unassigned77Thread* self);
    void* m_arg08;
    unsigned char pad_0c[0x04];
    void* m_handle10;
    int m_ret14;
    int m_state18;

    static unsigned int __stdcall FUN_0082ed50(Unassigned77Thread* t);
    int FUN_0082ede0();
};

unsigned int __stdcall Unassigned77Thread::FUN_0082ed50(Unassigned77Thread* t)
{
    t->m_ret14 = t->m_fn04(t->m_arg08, t);
    _endthreadex(0);
    return 0;
}

int Unassigned77Thread::FUN_0082ede0()
{
    if (m_state18 == 1) {
        WaitForSingleObject(m_handle10, 0xFFFFFFFFu);
        m_state18 = 2;
    }
    return m_ret14;
}

class Unassigned77DelA {
public:
    ~Unassigned77DelA();
};

void __cdecl FUN_00830610(Unassigned77DelA** pp)
{
    Unassigned77DelA* p = *pp;
    *pp = 0;
    if (p) {
        delete p;
    }
}

unsigned char __cdecl FUN_00834820(int cp)
{
    if (cp < 0x80) {
        return 1;
    }
    if (cp < 0x800) {
        return 2;
    }
    return (cp < 0x10000) ? 3 : 4;
}

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* lpPerformanceCount);

class Unassigned77Timer {
public:
    unsigned char pad_00[0x08];
    __int64 m_start08;

    void FUN_0082f2e0();
};

void Unassigned77Timer::FUN_0082f2e0()
{
    __int64 li;
    QueryPerformanceCounter(&li);
    m_start08 = li;
}

class Unassigned77Item12 {
public:
    unsigned char data[12];
    void CopyFrom(const void* val);
};

void __cdecl FUN_008344b0(Unassigned77Item12* first, Unassigned77Item12* last, const void* val)
{
    for (Unassigned77Item12* p = first; p != last; ++p) {
        p->CopyFrom(val);
    }
}

class Unassigned77DelB {
public:
    ~Unassigned77DelB();
};

extern Unassigned77DelB* g_u77SingletonB;

void __cdecl FUN_0082df30()
{
    Unassigned77DelB* p = g_u77SingletonB;
    g_u77SingletonB = 0;
    if (p) {
        delete p;
    }
}

struct Unassigned77Vec4 {
    float x, y, z, w;
};

class Unassigned77Vec4Arr {
public:
    unsigned char pad_00[0x28];
    Unassigned77Vec4* m_items28;

    void FUN_00831da0(int idx, const Unassigned77Vec4& v);
};

void Unassigned77Vec4Arr::FUN_00831da0(int idx, const Unassigned77Vec4& v)
{
    float *d = (float *)&m_items28[idx];
    const float *s = (const float *)&v;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

extern void* g_u77HandleTable;
extern void __cdecl U77ShutdownA();
extern void __cdecl U77ShutdownB();

void __cdecl FUN_00837630()
{
    void* p = g_u77HandleTable;
    g_u77HandleTable = 0;
    if (p) {
        ::operator delete(p);
    }
    U77ShutdownA();
    U77ShutdownB();
}
extern "C" { extern void (*g_0082ec40_fp)(); }
void FUN_0082ec40() { g_0082ec40_fp(); }
extern "C" { extern void (*g_0082ec70_fp)(); }
void FUN_0082ec70() { g_0082ec70_fp(); }
void FUN_008225d0();
void FUN_0082ebe0();
void FUN_0082ec50() { FUN_0082ebe0(); }
void FUN_00831d30() { FUN_008225d0(); }
void FUN_00820e60(void *p);
struct C00830980 { void *f0; void FUN_005ade50(); void FUN_00830980(); };
void C00830980::FUN_00830980() { FUN_005ade50(); if (f0) FUN_00820e60(f0); }
struct C00831d80 { char pad[0x84]; float f84; float FUN_00831d80(); };
float C00831d80::FUN_00831d80() { return f84; }
extern "C" { extern void *pf_00838350; }
struct C00838350 { void FUN_00838350(); };
void C00838350::FUN_00838350() { ((void (__stdcall *)(void *))pf_00838350)(this); }
struct C00831de0 { char pad[0x34]; int f34; int f38; int FUN_00831de0(); };
int C00831de0::FUN_00831de0() { return (f38 - f34) >> 2; }
struct C008308f0 { void FUN_00714b30(); void *FUN_008308f0(); };
void *C008308f0::FUN_008308f0() { FUN_00714b30(); return this; }
struct C00831e10 { char pad[0x34]; float *f34; float FUN_00831e10(int i); };
float C00831e10::FUN_00831e10(int i) { return f34[i]; }
extern "C" { extern void *pf_00838360; }
struct C00838360 { void FUN_00838360(); };
void C00838360::FUN_00838360() { ((void (__stdcall *)(void *))pf_00838360)(this); }
extern "C" { __declspec(dllimport) int ticky(); extern int g_0082ed10; }
bool FUN_0082ed10() { return ticky() == g_0082ed10; }
void FUN_00831cd0(float *o, float a, float b, float c) { o[0] = a; o[1] = 0; o[2] = 0; o[3] = 0; o[4] = b; o[5] = 0; o[6] = 0; o[7] = 0; o[8] = c; }
void FUN_00831d00(float *o, const float *v) { o[0] = v[0]; o[1] = 0; o[2] = 0; o[3] = 0; o[4] = v[1]; o[5] = 0; o[6] = 0; o[7] = 0; o[8] = v[2]; }
void FUN_00833bb0(float *cur, float *end, const float *v) { while (cur != end) { cur[0] = v[0]; cur[1] = v[1]; cur[2] = v[2]; cur += 3; } }
void FUN_00833b80(float *cur, float *end, const float *v) { while (cur != end) { cur[0] = v[0]; cur[1] = v[1]; cur[2] = v[2]; cur[3] = v[3]; cur += 4; } }
extern "C" { __declspec(dllimport) void __stdcall impq(int *p); }
int FUN_0082ec80() { int buf[9] = {}; impq(buf); return buf[5]; }
struct C00835de0 { int f0; int f4; int f8; int fC; int f10; int f14; int f18; C00835de0 *FUN_00835de0(); };
C00835de0 *C00835de0::FUN_00835de0() { f0 = 0xa1f760; f4 = 0; f8 = 0; fC = 0; f10 = 0; f14 = 0; f18 = 0; return this; }
struct V0082da40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool v5(int v); };
struct C0082da40 { V0082da40 **f0; V0082da40 **f4; bool FUN_0082da40(int v); };
bool C0082da40::FUN_0082da40(int v) { for (int i = (int)(f4 - f0) - 1; i >= 0; i--) if (f0[i]->v5(v)) return true; return false; }
void FUN_00830570(int *dst, int *end, int *src) { while (dst != end) *dst++ = *src; }
#include <math.h>
float FUN_00830d00(const float *v) { double t = powf(v[3], v[0]); return (float)(t + t); }
float FUN_00830cd0(const float *v) { double t = powf(v[2], v[0]); return (float)(t + t); }
struct C0082f2b0 { int f0; int f4; int f8; int fC; void FUN_0082f2b0(); };
void C0082f2b0::FUN_0082f2b0() { int buf[2]; impq(buf); f0 = buf[0]; f4 = buf[1]; f8 = buf[0]; fC = buf[1]; }
