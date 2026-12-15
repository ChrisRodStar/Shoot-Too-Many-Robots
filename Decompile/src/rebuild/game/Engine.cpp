/* Rebuilt unit: game/Engine.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Engine.h"
#include "rebuild/game/GameApp.h"

void Engine::vfunc_08(unsigned char val)
{
    m_fieldA5 = val;
}

Engine *Engine::vfunc_00(unsigned char delete_flag)
{
    this->Engine::~Engine();
    if (delete_flag & 1) {
        ::operator delete(this);
    }
    return this;
}

int Engine::vfunc_13(GameApp *app)
{
    app->sub_822800("English");
    return (int)app;
}

struct C00714c70 { void FUN_00713790(); void *vfunc_00(int flags); };
void *C00714c70::vfunc_00(int flags) { FUN_00713790(); if (flags & 1) ::operator delete(this); return this; }
