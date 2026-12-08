#pragma once

/* Recovered layout for FxLightControl from 0x0089cde0:
 *   +0x065: unsigned char m_flag65
 */

class FxLightControl {
public:
    unsigned char m_pad_00[0x65];
    unsigned char m_flag65;

    void UpdateLight();
    void vfunc_06();
};
