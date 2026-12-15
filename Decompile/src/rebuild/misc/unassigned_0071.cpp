/* Rebuilt unit: misc/unassigned_0071.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

bool FUN_007c2020() { return true; }

struct Unassigned71Pair {
    int val;
    int key;
};

extern unsigned int g_u71PairCount;
extern Unassigned71Pair g_u71Pairs[];

int __cdecl FUN_007c13e0(int key)
{
    int result = -1;
    for (unsigned int i = 0; i < g_u71PairCount; ++i) {
        if (g_u71Pairs[i].key == key) {
            return g_u71Pairs[i].val;
        }
    }
    return result;
}

struct Unassigned71Desc36 {
    unsigned char pad_00[0x10];
    int id;
    unsigned char pad_14[0x10];
};

extern unsigned int g_u71DescCount;
extern Unassigned71Desc36 g_u71Descs[];
extern const char g_u71AssertExpr[];
extern const char g_u71AssertFile[];
extern void __cdecl U71AssertFail(const char* expr, int line, const char* file);

Unassigned71Desc36* __cdecl FUN_007c1a10(unsigned int idx)
{
    if (idx >= g_u71DescCount) {
        U71AssertFail(g_u71AssertExpr, 0x3e8, g_u71AssertFile);
    }
    return &g_u71Descs[idx];
}

bool __cdecl FUN_007c1af0(int id, unsigned int* outIdx)
{
    for (unsigned int i = 0; i < g_u71DescCount; ++i) {
        if (g_u71Descs[i].id == id) {
            *outIdx = i;
            return true;
        }
    }
    return false;
}

struct Unassigned71Fn12 {
    void* fn0;
    void* fn4;
    unsigned short id;
    unsigned short pad;
};

extern unsigned int g_u71FnCount;
extern Unassigned71Fn12 g_u71Fns[];

void* __cdecl FUN_007c1690(unsigned short id)
{
    void* result = 0;
    for (unsigned int i = 0; i < g_u71FnCount; ++i) {
        if (g_u71Fns[i].id == id) {
            return g_u71Fns[i].fn0;
        }
    }
    return result;
}

void* __cdecl FUN_007c16d0(unsigned short id)
{
    void* result = 0;
    for (unsigned int i = 0; i < g_u71FnCount; ++i) {
        if (g_u71Fns[i].id == id) {
            return g_u71Fns[i].fn4;
        }
    }
    return result;
}
extern "C" { extern void (*g_007c1be0_fp)(); }
void FUN_007c1be0() { g_007c1be0_fp(); }
struct B007cf7d0 { bool FUN_007d0230(int a, int b, int c, int d); };
bool FUN_007cf7d0(B007cf7d0 *p) { p->FUN_007d0230(0, 0xc, 0, 0); return true; }
