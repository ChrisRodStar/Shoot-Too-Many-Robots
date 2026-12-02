#pragma once

/* GSystem: Scaleform GFx system initialization and shutdown facade.
 *
 * Provenance (all from retail bodies, no guessing):
 *   0x00401110 GSystem(const HeapDesc&, GSysAlloc*) calls Init(desc, palloc)
 *   0x00401130 ~GSystem()                           tail-calls Destroy()
 *   0x00401140 Init(GSysAlloc*)                     constructs default 0x20-byte HeapDesc and calls Init(desc, palloc)
 *   0x004022e0 GSystem(GSysAlloc*)                  inlines Init(GSysAlloc*) with default HeapDesc
 *   0x004026b0 GSystem::`default constructor closure' calls GSysAlloc_SingletonSupport<GSysAllocWinAPI>::InitSystemSingleton() then GSystem(GSysAlloc*)
 *   0x005d4bf0 Init(const HeapDesc&, GSysAlloc*)    guards on global allocator ptr, calls init helpers, stores allocator ptr
 *   0x005d4c20 Destroy()                            finishes threads, releases global heap, destroys allocators, calls allocator vtable +0x34
 */

class GSysAllocWinAPI;

class GSysAlloc {
 public:
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03();
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    virtual void ShutdownHeapEngine(); /* +0x34 */
};

template <class A>
class GSysAlloc_SingletonSupport {
 public:
    static GSysAlloc * __cdecl InitSystemSingleton(); /* 0x004023c0 */
};

class GMemoryHeap {
 public:
    struct HeapDesc {
        unsigned int Flags;
        unsigned int MinAlign;
        unsigned int Granularity;
        unsigned int Reserve;
        unsigned int Threshold;
        unsigned int Limit;
        unsigned int HeapId;
        unsigned int Arena;

        HeapDesc(unsigned int flags = 0,
                 unsigned int minAlign = 16,
                 unsigned int granularity = 16 * 1024,
                 unsigned int reserve = 16 * 1024,
                 unsigned int threshold = 256 * 1024,
                 unsigned int limit = 0,
                 unsigned int heapId = 1,
                 unsigned int arena = 0)
            : Flags(flags),
              MinAlign(minAlign),
              Granularity(granularity),
              Reserve(reserve),
              Threshold(threshold),
              Limit(limit),
              HeapId(heapId),
              Arena(arena) {}
    };

    void ReleaseRootHeap(); /* 0x005d3fd0 */
};

class GThread {
 public:
    static void __cdecl FinishAllThreads(); /* 0x005d75f0 */
};

class __declspec(dllexport) GSystem {
 public:
    GSystem(GSysAlloc *palloc = GSysAlloc_SingletonSupport<GSysAllocWinAPI>::InitSystemSingleton());
    GSystem(const GMemoryHeap::HeapDesc &rootHeapDesc, GSysAlloc *palloc);
    ~GSystem();

    static void __cdecl Init(const GMemoryHeap::HeapDesc &rootHeapDesc, GSysAlloc *palloc);
    static void __cdecl Init(GSysAlloc *palloc);
    static void __cdecl Destroy();
};
