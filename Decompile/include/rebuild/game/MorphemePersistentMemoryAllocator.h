#pragma once

/* Recovered layout for MorphemePersistentMemoryAllocator from 0x0077f2b0 and 0x0077f2d0. */

extern void* __cdecl MorphemeEngineAlloc(unsigned int size, unsigned int align, unsigned int pool, int a, int b);
extern void __cdecl MorphemeEngineFree(void* ptr);

class MorphemePersistentMemoryAllocator {
public:
    void* vfunc_01(unsigned int size, unsigned int align);
    void vfunc_02(void* ptr);
};
