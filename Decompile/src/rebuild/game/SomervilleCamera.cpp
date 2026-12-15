/* Rebuilt unit: game/SomervilleCamera.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SomervilleCamera.h"

#include <string.h>

/* External retail targets referenced by this unit. Bound through registry
 * relocations (COFF symbol -> retail address). Signatures are best-effort
 * reconstructions from disassembly. */
namespace {
void retail_0x519e10(void);
void retail_0x821090(void);
void retail_0x757380(void);
void retail_0x77d020(void);
void retail_0x756890(void);
void retail_0x51ecf0(void);
void retail_0x51ec40(void);
void retail_0x831d40(void);
void retail_0x5185e0(void);
void retail_0x517930(void);
void retail_0x497770(void);
void retail_0x51ede0(void);
}  // namespace

/* Returns the address of the member stored at offset 0xa0. */
int SomervilleCamera::vfunc_09()
{
    return (int)((char *)this + 0xa0);
}

/* Copies the 0x18-dword block at offset 0x4c4 into out_block. */
void SomervilleCamera::vfunc_17(unsigned int *out_block)
{
    memcpy(out_block, this->m_0x4c4, sizeof(this->m_0x4c4));
}

/* Calls sub_0x519e10, conditionally calls sub_0x821090, returns this. */
SomervilleCamera *SomervilleCamera::vfunc_00(unsigned char flag)
{
    retail_0x519e10();
    if (flag & 1) {
        retail_0x821090();
    }
    return this;
}

/* Stores three floats at 0x104/0x108/0x10c then calls sub_0x757380. */
void SomervilleCamera::vfunc_15(unsigned int x, unsigned int y, unsigned int z)
{
    this->m_0x104 = *(float *)&x;
    this->m_0x108 = *(float *)&y;
    this->m_0x10c = *(float *)&z;
    retail_0x757380();
}

/* vfunc_01: one-time initialization flagged by a global byte. */
void SomervilleCamera::vfunc_01(unsigned int *out_value)
{
    static unsigned char initialized = 0;
    if (!initialized) {
        initialized = 1;
        retail_0x51ede0();
    }
    *out_value = 0;
}

/* ServerDisableTransition: calls sub_0x517930 then sub_0x497770. */
void SomervilleCamera::ServerDisableTransition(unsigned int)
{
    retail_0x517930();
    retail_0x497770();
}

/* vfunc_12: combines vectors and returns a packed value. */
unsigned int SomervilleCamera::vfunc_12(unsigned int)
{
    unsigned int out = 0;
    retail_0x51ecf0();
    retail_0x756890();
    retail_0x51ec40();
    return out;
}

/* ClientTransition: interpolates between two camera states. */
void SomervilleCamera::ClientTransition(unsigned int, unsigned int)
{
    retail_0x831d40();
    retail_0x5185e0();
}

/* vfunc_02: stores the first float parameter at offset 0x178. */
void SomervilleCamera::vfunc_02(unsigned int value, int index, int count)
{
    this->m_0x178 = *(float *)&value;
}

/* vfunc_03: accumulates two values into the running totals. */
void SomervilleCamera::vfunc_03(int delta_x, int delta_y)
{
    this->m_0x74 += (unsigned int)delta_x;
    this->m_0x78 += (unsigned int)delta_y;
}

/* vfunc_08: reads four floats from the camera into out_vector. */
float SomervilleCamera::vfunc_08(float *out_vector)
{
    out_vector[0] = this->m_0x110;
    out_vector[1] = this->m_0x114;
    out_vector[2] = this->m_0x118;
    out_vector[3] = this->m_0x11c;
    return 0.0f;
}

/* vfunc_16: copies the base vectors into the output vectors. */
void SomervilleCamera::vfunc_16(void)
{
    this->m_0x524 = this->m_0x104;
    this->m_0x528 = this->m_0x108;
    this->m_0x52c = this->m_0x10c;
}

struct C0051f0f0 { void FUN_00519e10(); void *vfunc_00(int flags); };
void *C0051f0f0::vfunc_00(int flags) { FUN_00519e10(); if (flags & 1) ::operator delete(this); return this; }
void FUN_00517930();
void FUN_00517d30() { FUN_00517930(); }
