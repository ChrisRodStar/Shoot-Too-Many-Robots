#pragma once

/* HeapAllocator: process heap allocator wrapper.
 *
 * RTTI evidence: 3 vtable slots.
 * Provenance:
 *   slot 1  vfunc_01  forwards (size, align) to heapAlloc
 *   slot 2  vfunc_02  forwards ptr to heapFree
 */
extern "C" void *heapAlloc(unsigned int size, unsigned int align);
extern "C" void heapFree(void *ptr);

class HeapAllocator {
public:
    virtual ~HeapAllocator();
    virtual void *vfunc_01(unsigned int size, unsigned int align);
    virtual void vfunc_02(void *ptr);
};
