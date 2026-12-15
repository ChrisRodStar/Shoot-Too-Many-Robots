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

extern "C" char str_unknown_map_name[];  // 0x009ff524 "Unknown Map Name"

GameApp *GameApp::vfunc_22(GameApp *app)
{
    app->sub_822800(str_unknown_map_name);
    return app;
}

extern int g_af2618;  // 0x00af2618

GameApp *GameApp::vfunc_00(unsigned char delete_flag)
{
    g_af2618 = 0;
    GameAppObj *obj = m_field4;
    obj->vfunc_2();
    m_field4 = 0;
    if (obj) {
        delete obj;
    }
    if (delete_flag & 1) {
        ::operator delete(this);
    }
    return this;
}

bool __stdcall GameApp::vfunc_12(int a1, int a2, int a3, int a4, int a5, int a6)
{
    reinterpret_cast<Unk8214a0 *>(&a1)->sub_8214a0();
    return false;
}
