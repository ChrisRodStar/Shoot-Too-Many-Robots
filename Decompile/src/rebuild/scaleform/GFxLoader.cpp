/* Rebuilt unit: scaleform/GFxLoader.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GFxLoader.h"

GFxLoader::~GFxLoader()
{
    if (m_pImpl) {
        m_pImpl->Release();
    }
    if (m_pStrong) {
        m_pStrong->Release();
    }
}
