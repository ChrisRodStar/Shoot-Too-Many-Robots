/* Rebuilt unit: game/SomervilleTitleManager.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/SomervilleTitleManager.h"

/* Title data pointer observed at image address 0x00ab9ad4. */
extern "C" int *g_titleManagerDataPtr;

/* Copies the title data word through outValue and returns outValue. */
int *SomervilleTitleManager::vfunc_06(int *outValue)
{
    *outValue = *g_titleManagerDataPtr;
    return outValue;
}


bool SomervilleTitleManager::vfunc_01(int)
{
    return false;
}

struct C00404ff0 { virtual ~C00404ff0(); void FUN_007152c0(); };
C00404ff0::~C00404ff0() { FUN_007152c0(); }
