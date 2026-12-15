/* Rebuilt unit: game/TiXmlDocument.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TiXmlDocument.h"

/* Returns pointer to self (ToDocument). */
TiXmlDocument *TiXmlDocument::vfunc_04()
{
    return this;
}

struct C008f6670 { void FUN_008f6600(); void *vfunc_00(int flags); };
void *C008f6670::vfunc_00(int flags) { FUN_008f6600(); if (flags & 1) ::operator delete(this); return this; }
