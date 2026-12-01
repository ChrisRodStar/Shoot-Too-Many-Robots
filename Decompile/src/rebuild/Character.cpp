/* Rebuilt unit: Character.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/Character.h"

void Character::vfunc_04() {
    Helper4f1a20();
    field_24 = 1;
}

void Character::vfunc_13(int a, int b) {
}

void Character::vfunc_30(float a) {
    float maxVal = field_100;
    float val = (a < maxVal) ? a : maxVal;
    field_84 = val;
    field_88 = val;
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

bool Character::vfunc_40() {
    return false;
}

void Character::vfunc_47(CharacterHelper58b *obj, int delta) {
    if (obj && obj->GetCount() > 0) {
        obj->SetValue(obj->GetValue() + delta);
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

bool Character::vfunc_87() {
    return true;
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
