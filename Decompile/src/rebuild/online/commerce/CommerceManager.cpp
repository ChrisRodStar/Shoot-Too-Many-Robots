/* Rebuilt unit: online/CommerceManager.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/commerce/CommerceManager.h"

int *CommerceManager::vfunc_04(int idx) {
    int *base = *(int **)((char *)this + 4);
    return base + idx * 3;
}

void CommerceManager::vfunc_06(int idx) {
    m_lists[idx].clear();
}

bool CommerceManager::vfunc_09(int a, int b, int c, int d, int e, int f, int g, int h) {
    (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h;
    return false;
}

void CommerceManager::vfunc_11(CMKey key) {
    m_sub.push_back(key);
}

bool CommerceManager::vfunc_12(int a1, int a2, int a3, int a4, int a5, int a6) {
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
    CMSub *sub = &m_sub;
    return sub->method(&a1) != sub->m_field04;
}

int CommerceManager::vfunc_17() {
    return m_38;
}

char CommerceManager::vfunc_18() {
    return m_34;
}

CommerceManager *CommerceManager::vfunc_00(char flags) {
    this->CommerceManager::~CommerceManager();
    if (flags & 1)
        operator delete(this);
    return this;
}
