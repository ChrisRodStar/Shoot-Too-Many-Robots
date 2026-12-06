/* Rebuilt unit: game/TiXmlNode.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TiXmlNode.h"

extern "C" void opDelete(void *p);

/* Scalar deleting destructor. */
void *TiXmlNode::vfunc_00(unsigned char flags)
{
    this->TiXmlNode::~TiXmlNode();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}
