/* Rebuilt unit: online/CommerceManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/CommerceManager.h"

int *CommerceManager::vfunc_04(int idx) {
    int *base = *(int **)((char *)this + 4);
    return base + idx * 3;
}

bool CommerceManager::vfunc_09(int a, int b, int c, int d, int e, int f, int g, int h) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h;
    return false;
}

int CommerceManager::vfunc_17() {
    return m_38;
}

char CommerceManager::vfunc_18() {
    return m_34;
}

bool CommerceManager::vfunc_12(int a1, int a2, int a3, int a4, int a5, int a6) {
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
    CMSub *sub = &m_sub;
    return sub->method(&a1) != sub->m_field04;
}
