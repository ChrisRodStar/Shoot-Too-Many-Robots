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
