#pragma once

/* Recovered layout for TallyScreen from 0x004291a0:
 *   +0x310: TallySub310* m_sub310
 */

struct TallySub310 {
    void OnFlushesComplete();
};

class TallyScreen {
public:
    unsigned char m_pad_00[0x310];
    TallySub310* m_sub310;

    void ClientLeaderboardFlushesComplete();
};
