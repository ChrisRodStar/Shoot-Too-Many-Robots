/* Rebuilt unit: online/PCSession.cpp
 *
 * One translation unit per inferred source file. Every function in this file
 * is byte-verified against the retail image.
 */

#include "rebuild/online/matchmaking/PCSession.h"
#include "rebuild/online/matchmaking/SessionInterface.h"
#include "rebuild/online/steam/SteamSession.h"
#include <new>

int PCSession::vfunc_13(int a, int b, int c, int d) {
    (void)a; (void)b; (void)c; (void)d;
    return m_28;
}

PCSession *PCSession::vfunc_00(char flags) {
    this->PCSession::~PCSession();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct PCSessionCommerce {
    PCSessionCommerce();
    static void *operator new(size_t size) {
        return FUN_00820e90(size, 0x17);
    }

    char m_data[0x68];
};

void PCSession::vfunc_63() {
    m_commerce = new PCSessionCommerce;
}

void PCSession::vfunc_05() {
    m_currentUserStates.first[0] = 3;
    unsigned index = 1;
    if (index < m_currentUserStates.size()) {
        do {
            m_currentUserStates.first[index] = 0;
            ++index;
        } while (index < m_currentUserStates.size());
    }
    reinterpret_cast<SessionInterface *>(this)->SessionInterface::vfunc_05();
}
