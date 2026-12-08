#pragma once

/* Recovered layout for OnlineComponent from 0x007325e0 and 0x0072f880:
 *   +0x004: OnlineOwner* m_owner04
 *   +0x028: unsigned char m_data28
 *   +0x060: unsigned char m_flag60
 *   +0x061: unsigned char m_flag61
 *   +0x063: unsigned char m_flag63
 *   +0x1d4: unsigned char m_flag1d4
 */

struct OnlineOwner {
    void SetData(const void* data);
};

extern unsigned short g_onlinePropA;
extern unsigned short g_onlinePropB;

class OnlineComponent {
public:
    unsigned char m_pad_00[0x04];
    OnlineOwner* m_owner04;
    unsigned char m_pad_08[0x20];
    unsigned char m_data28[0x38];
    unsigned char m_flag60;
    unsigned char m_flag61;
    unsigned char m_pad_62;
    unsigned char m_flag63;
    unsigned char m_pad_64[0x170];
    unsigned char m_flag1d4;

    void Helper730110();
    void vfunc_01();
    void vfunc_12(unsigned short propId);
};
