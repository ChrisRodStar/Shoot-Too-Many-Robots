/* Rebuilt unit: GSystem.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GSystem.h"

extern GSysAlloc *g_GSystemAlloc;
extern GMemoryHeap *g_GMemoryGlobalHeap;

extern void __stdcall GMemoryInitSysAlloc(GSysAlloc *palloc);
extern void __stdcall GMemoryInitRootHeap(const GMemoryHeap::HeapDesc *rootDesc);
extern void __cdecl GMemoryDestroyRootHeap();
extern void __cdecl GMemoryDestroySysAlloc();

GSystem::GSystem(GSysAlloc *palloc) {
    GMemoryHeap::HeapDesc desc;
    Init(desc, palloc);
}

GSystem::GSystem(const GMemoryHeap::HeapDesc &rootHeapDesc, GSysAlloc *palloc) {
    Init(rootHeapDesc, palloc);
}

GSystem::~GSystem() {
    Destroy();
}

void __cdecl GSystem::Init(GSysAlloc *palloc) {
    GMemoryHeap::HeapDesc desc;
    Init(desc, palloc);
}

void __cdecl GSystem::Init(const GMemoryHeap::HeapDesc &rootHeapDesc, GSysAlloc *palloc) {
    if (!g_GSystemAlloc) {
        GMemoryInitSysAlloc(palloc);
        GMemoryInitRootHeap(&rootHeapDesc);
        g_GSystemAlloc = palloc;
    }
}

void __cdecl GSystem::Destroy() {
    if (g_GSystemAlloc) {
        GThread::FinishAllThreads();
        g_GMemoryGlobalHeap->ReleaseRootHeap();
        GMemoryDestroyRootHeap();
        g_GMemoryGlobalHeap = 0;
        GMemoryDestroySysAlloc();
        g_GSystemAlloc->ShutdownHeapEngine();
        g_GSystemAlloc = 0;
    }
}
