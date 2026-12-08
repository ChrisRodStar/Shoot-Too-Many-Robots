#pragma once

/* Recovered layout for PhysXUserAllocator from 0x00776ac0..0x00776b20. */

extern void* __cdecl EngineAllocAligned(unsigned int size, unsigned int align, unsigned int pool, int a, int b);
extern void* __cdecl EngineReallocAligned(void* ptr, unsigned int size, unsigned int align, unsigned int pool, int a, int b);
extern void __cdecl EngineFreeAligned(void* ptr);

class PhysXUserAllocator {
public:
    void* vfunc_01(unsigned int size, int file, int line);
    void* vfunc_03(unsigned int size);
    void* vfunc_04(void* ptr, unsigned int size);
    void vfunc_05(void* ptr);
};
