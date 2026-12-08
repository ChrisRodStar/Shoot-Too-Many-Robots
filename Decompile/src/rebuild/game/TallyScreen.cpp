/* Rebuilt unit: game/TallyScreen.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/TallyScreen.h"

void TallyScreen::ClientLeaderboardFlushesComplete()
{
    if (m_sub310) {
        m_sub310->OnFlushesComplete();
    }
}
