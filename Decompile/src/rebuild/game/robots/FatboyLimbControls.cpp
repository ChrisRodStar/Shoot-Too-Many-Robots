/* Rebuilt unit: game/robots/FatboyLimbControls.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/robots/FatboyLimbControls.h"

extern "C" void opDelete(void *p);

void *FatboyLimbControls::vfunc_00(unsigned char flags) {
    this->FatboyLimbControls::~FatboyLimbControls();
    if (flags & 1)
        opDelete(this);
    return this;
}

unsigned int FatboyLimbControls::vfunc_01() {
    return m_field_f8;
}
