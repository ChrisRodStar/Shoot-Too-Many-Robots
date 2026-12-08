#pragma once

/* Recovered layout for FxEffectListener from 0x008a12c0:
 *   +0x028: FxEffectOwner* m_owner28
 */

struct FxEffectOwner {
    void OnListenerNotify(void* listener);
};

class FxEffectListener {
public:
    unsigned char m_pad_00[0x28];
    FxEffectOwner* m_owner28;

    void vfunc_01();
};
