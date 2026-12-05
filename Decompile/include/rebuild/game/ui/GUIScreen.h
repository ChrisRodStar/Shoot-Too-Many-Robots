#pragma once

/* GUIScreen: base screen class.
 *
 * RTTI evidence
 *   0x009d3ba4  28-slot GUIScreen primary vtable
 *   0x009ff68c  20-slot GUIScreenBase vtable; slots 3 and 4 point at
 *               GUIScreen::vfunc_03 (0x00717000) and vfunc_04 (0x00717010)
 *
 * Layout proven by the two bodies below: both write the byte at this+0x22.
 *   0x00717000 vfunc_03  m_field22 = 0
 *   0x00717010 vfunc_04  m_field22 = 1
 */
class GUIScreen {
public:
    virtual void vfunc_03();
    virtual void vfunc_04();

private:
    unsigned char m_unknown04[0x1e];  // bytes 0x04..0x21, unproven
    unsigned char m_field22;          // offset 0x22
};
