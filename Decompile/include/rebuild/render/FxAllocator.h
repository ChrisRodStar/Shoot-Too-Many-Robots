#pragma once

/* Recovered layout for FxAllocator from 0x0089e080 and 0x0089e0a0. */

extern void* __cdecl FxEngineAlloc(unsigned int size, unsigned int align, unsigned int pool, int a, int b);
extern void __cdecl FxEngineFree(void* ptr);

class FxAllocator {
public:
    void* vfunc_01(unsigned int size, unsigned int align);
    void vfunc_02(void* ptr, unsigned int size);
};
