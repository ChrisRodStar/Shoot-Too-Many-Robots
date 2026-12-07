/* Rebuilt unit: scaleform/GRefCountWeakSupportImpl.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GRefCountWeakSupportImpl.h"

extern "C" void __stdcall releaseWeakBlock(GRefCountWeakBlock *block);

GRefCountWeakSupportImpl::~GRefCountWeakSupportImpl()
{
    if (m_weakBlock != 0) {
        m_weakBlock->owner = 0;
        GRefCountWeakBlock *block = m_weakBlock;
        if (--block->refCount == 0) {
            releaseWeakBlock(block);
        }
    }
}
