/* Rebuilt unit: game/GameMode.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/GameMode.h"

struct GameGlobal {
    unsigned char m_pad280[0x280];
    unsigned char m_flag;                       /* +0x280 */
    unsigned char m_pad281[0x294 - 0x281];
    unsigned char m_field294;                   /* +0x294 */
};

struct GameObj {
    char m_pad[4];
};

extern "C" GameGlobal *g_game;                  /* 0x00ad9b58 */
extern "C" GameObj *g_gameObj;                  /* 0x00af27a0 */

extern "C" void __fastcall GameUpdate(GameGlobal *game);
extern "C" bool __fastcall GameObjCheck(GameObj *obj);

/* Returns constant 0x32. */
int GameMode::vfunc_09()
{
    return 0x32;
}

/* No-op virtual method taking 4 dword arguments. */
void GameMode::vfunc_15(int, int, int, int)
{
}

void GameMode::vfunc_12()
{
    GameUpdate(g_game);
}

void GameMode::vfunc_11()
{
    if (GameObjCheck(g_gameObj)) {
        g_game->m_field294 = 1;
    }
}
