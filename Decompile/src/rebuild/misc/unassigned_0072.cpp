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
