#include "rebuild/online/callbacks/CCallback.h"

template <typename Owner, typename Event>
void CCallback<Owner, Event>::vfunc_00(Event *event, bool, unsigned long long) {
    (m_owner->*m_handler)(event);
}

template <typename Owner, typename Event>
void CCallback<Owner, Event>::vfunc_01(Event *event) {
    (m_owner->*m_handler)(event);
}

template <typename Owner, typename Event>
int CCallback<Owner, Event>::vfunc_02() {
    return sizeof(Event);
}

class __single_inheritance SteamAchievementManager;
namespace RakNet {
    class __multiple_inheritance Lobby2Client_Steam_Impl;
}

/* Payload extents from the corresponding callback size slots. */
struct UserStatsStored_t { char data[16]; };
struct UserStatsReceived_t { char data[24]; };
struct LobbyChatUpdate_t { char data[32]; };
struct UserAchievementStored_t { char data[152]; };
struct LobbyDataUpdate_t;

template int CCallback<SteamAchievementManager, UserStatsStored_t>::vfunc_02();
template int CCallback<SteamAchievementManager, UserStatsReceived_t>::vfunc_02();
template int CCallback<RakNet::Lobby2Client_Steam_Impl, LobbyChatUpdate_t>::vfunc_02();
template int CCallback<SteamAchievementManager, UserAchievementStored_t>::vfunc_02();

template void CCallback<SteamAchievementManager, UserStatsReceived_t>::vfunc_00(
    UserStatsReceived_t *, bool, unsigned long long);
template void CCallback<SteamAchievementManager, UserStatsReceived_t>::vfunc_01(
    UserStatsReceived_t *);
template void CCallback<RakNet::Lobby2Client_Steam_Impl, LobbyDataUpdate_t>::vfunc_00(
    LobbyDataUpdate_t *, bool, unsigned long long);
template void CCallback<RakNet::Lobby2Client_Steam_Impl, LobbyDataUpdate_t>::vfunc_01(
    LobbyDataUpdate_t *);
