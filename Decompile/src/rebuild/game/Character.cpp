/* Rebuilt unit: Character.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/Character.h"
#include <stdlib.h>

Character::Character() {
}

void Character::vfunc_04() {
    Helper4f1a20();
    field_24 = 1;
}

void Character::vfunc_13(int a, int b) {
}

void Character::vfunc_16(int a, int b, int c, int d, int e, int f, int g) {
    if (field_04) {
        CharacterDynDerived *p = dynamic_cast<CharacterDynDerived *>(field_04->Call720fa0(0x11));
        if (p) {
            p->m15(a, b, c, d, e, f, g);
        }
    }
}

void Character::vfunc_30(float a) {
    float maxVal = field_100;
    float val = (a < maxVal) ? a : maxVal;
    field_84 = val;
    field_88 = val;
}

void Character::vfunc_32(CharacterDamageInfo *info) {
    if (g_characterGameFlow->IsIdle()) {
        float hp = field_84;
        if (!g_characterGlobalMgr->Call4293f0()) {
            float rem = field_84 - info->field_14;
            hp = (rem > 0.0f) ? rem : 0.0f;
        }
        vfunc_30(hp);
        if (info->field_04 && info->field_00) {
            info->field_00->vfunc_37(this, info);
            if (field_84 <= 0.0f) {
                g_characterGlobalMgr->Call42b940(this, info->field_00);
            }
        }
        if (info->field_1c) {
            ((void (__thiscall *)(Character *, CharacterDamageVec3))(*(void ***)this)[35])(this, info->field_20);
        }
    }
}

void Character::vfunc_35(float a, float b, float c) {
    field_b9 = 1;
    field_bc = a;
    field_c0 = b;
    field_c4 = c;
}

void Character::vfunc_36(int a) {
}

void Character::vfunc_37(int a, int b) {
}

void Character::vfunc_38() {
    field_b8 = 1;
    if (g_characterGameFlow->IsIdle() && vfunc_79()) {
        CharacterObjD4 *d4 = field_04->field_d4;
        g_characterGameFlow->Call717c90(&g_characterAdd048, d4->Call72f7b0(2, g_characterStr16));
    }
    unsigned int count = (unsigned int)(field_a0 - field_9c);
    for (unsigned int i = 0; i < count; ++i) {
        CharacterObj590 *o = Helper4f1990(i);
        if (o) {
            o->Call58c940();
        }
    }
    Helper4f1880();
}

bool Character::vfunc_40() {
    return false;
}

CharacterStatic12 *Character::vfunc_44() {
    static CharacterStatic12 s_val;
    return &s_val;
}

CharacterStatic12 *Character::vfunc_45() {
    static CharacterStatic12 s_val;
    return &s_val;
}

void Character::vfunc_47(CharacterHelper58b *obj, int delta) {
    if (obj && obj->GetCount() > 0) {
        obj->SetValue(obj->GetValue() + delta);
    }
}

void Character::vfunc_48(int a) {
    if (field_9c != field_a0 && vfunc_71()) {
        CharacterObj590 *o = Helper4f1990(field_a8);
        o->Call590670(a);
    } else if (vfunc_103()) {
        vfunc_49(a);
    }
}

void Character::vfunc_50(int a) {
}

void Character::vfunc_52(int a) {
}

int Character::vfunc_53(int a, int b) {
    return 0;
}

float Character::vfunc_54(int a) {
    return 1.0f;
}

void Character::vfunc_59(float dt) {
    vfunc_81(dt);
    float r = (float)(rand() * (1.0 / 32768.0));
    vfunc_65(field_e8, r);
    if (field_8c > 0.0f) {
        field_8c -= dt;
    }
    vfunc_66(field_ea, field_70 > 0.0f);
    if (field_70 > 0.0f) {
        field_70 -= dt;
    }
    Helper4f1880();
    if (g_characterGameFlow->IsIdle() && g_characterGameFlow->Call717a00() > 0 && field_04->field_d4 && vfunc_97() && vfunc_98() > 1.1920929e-07f) {
        field_2c += dt;
        if (field_2c >= (double)vfunc_98()) {
            field_2c = 0.0f;
            vfunc_99();
        }
    }
}

void Character::vfunc_60(float a) {
    if (!g_characterGameFlow->IsIdle()) {
        CharacterObjD4 *obj = field_04->field_d4;
        if (obj) {
            obj->Call72f980(a, vfunc_82());
        }
    }
    vfunc_86();
    vfunc_78();
}

void Character::vfunc_72(int *a, float *b, float *c) {
    *a = 0;
    *b = 1.0f;
    *c = 1.0f;
}

void Character::vfunc_73(float *a, float *b) {
    *a = 1.0f;
    *b = 1.0f;
}

unsigned int Character::vfunc_82() {
    return 0xe73fffffU;
}

void Character::vfunc_85(CharacterVec3 &out, float dt) {
    if (field_b9) {
        CharacterVec3 vel = (field_bc_vec - field_38) / dt;
        out.x = vel.x;
        out.y = vel.y;
        out.z = vel.z;
        field_b9 = 0;
        field_bc_vec.x = g_characterDefaultVec[0];
        field_bc_vec.y = g_characterDefaultVec[1];
        field_bc_vec.z = g_characterDefaultVec[2];
    }
}

bool Character::vfunc_87() {
    return true;
}

float Character::vfunc_89() {
    return 10.0f;
}

float Character::vfunc_90() {
    return 0.0f;
}

int Character::vfunc_93() {
    return 0x204002;
}

void Character::vfunc_94(int a, int b) {
    CharacterVec3 v;
    v.x = field_38.x;
    v.y = field_38.y;
    v.z = field_38.z;
    field_c8.Call(a, &v, 0);
}

CharacterVec3 Character::vfunc_100() {
    CharacterVec3 r;
    r.x = g_characterDefaultVec[0];
    r.y = g_characterDefaultVec[1];
    r.z = g_characterDefaultVec[2];
    return r;
}

void Character::vfunc_96(int *param_1, char param_2) {
    CharacterGlobalMgr *mgr = g_characterGlobalMgr;
    void *ptr = mgr->field_0x298;
    if (ptr) {
        if (param_2) {
            *param_1 = *(int *)((char *)ptr + 0x30);
        } else {
            *param_1 = *(int *)((char *)ptr + 0x2c);
        }
    } else {
        *param_1 = g_val_ace110;
    }
}

float *Character::vfunc_95(float *param_1) {
    CharacterVec3 local;
    float f;
    CharacterOwner04 *owner = field_04;
    void *ptr2 = *(void **)((char *)owner + 0xd0);
    if (ptr2) {
        f = *(float *)((char *)ptr2 + 0x54);
    } else {
        f = g_characterDefaultVec[2];
    }
    Helper4f0410(&local);
    param_1[0] = local.x;
    param_1[1] = local.y;
    param_1[2] = local.z + f;
    return param_1;
}

void Character::vfunc_42() {
    if (!g_characterGameFlow->IsIdle()) return;
    CharacterStatic12 *s1 = vfunc_44();
    CharacterStatic12 *s2 = vfunc_45();
    int count = (s1->b - s1->a) / 2;
    if (count == 0) return;
    int i = 0;
    do {
        int limit = (s2->b - s2->a) / 4;
        if (i >= limit) break;
        int val = ((int *)s1)[i];
        bool r0 = vfunc_40();
        (void)r0;
        short sval = ((short *)&s2->b)[i];
        vfunc_41(sval);
        ++i;
    } while (i < count);
}
