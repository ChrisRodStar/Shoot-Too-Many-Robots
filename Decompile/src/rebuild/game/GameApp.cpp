/* Rebuilt unit: game/GameApp.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/GameApp.h"

void GameApp::vfunc_03()
{
    GameAppObj *obj = m_field14;
    m_field14 = 0;
    if (obj) {
        delete obj;
    }
}

void GameApp::vfunc_09()
{
    m_field09 = 1;
}

void GameApp::vfunc_10()
{
    m_field09 = 0;
}

int GameApp::vfunc_23(int)
{
    return 0;
}
