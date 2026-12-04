#include "rebuild/online/callbacks/CCallResult.h"

template <typename Owner, typename Event>
void CCallResult<Owner, Event>::vfunc_00(Event *event, bool failed, SteamCallHandle call) {
    if (call.low == m_call.low && call.high == m_call.high) {
        m_call.low = 0;
        m_call.high = 0;
        (m_owner->*m_handler)(event, failed);
    }
}

template <typename Owner, typename Event>
void CCallResult<Owner, Event>::vfunc_01(Event *event) {
    m_call.low = 0;
    m_call.high = 0;
    (m_owner->*m_handler)(event, false);
}

template <typename Owner, typename Event>
int CCallResult<Owner, Event>::vfunc_02() {
    return sizeof(Event);
}

class __single_inheritance SteamLeaderboardManager;
namespace RakNet {
    class __multiple_inheritance Lobby2Client_Steam_Impl;
}

struct LeaderboardScoresDownloaded_t {
    unsigned long long leaderboard;
    unsigned long long entries;
    int entryCount;
};

template void CCallResult<SteamLeaderboardManager, LeaderboardScoresDownloaded_t>::vfunc_00(
    LeaderboardScoresDownloaded_t *, bool, SteamCallHandle);
template void CCallResult<SteamLeaderboardManager, LeaderboardScoresDownloaded_t>::vfunc_01(
    LeaderboardScoresDownloaded_t *);
template void CCallResult<RakNet::Lobby2Client_Steam_Impl, LobbyMatchList_t>::vfunc_00(
    LobbyMatchList_t *, bool, SteamCallHandle);
template void CCallResult<RakNet::Lobby2Client_Steam_Impl, LobbyMatchList_t>::vfunc_01(
    LobbyMatchList_t *);
template int CCallResult<RakNet::Lobby2Client_Steam_Impl, LobbyMatchList_t>::vfunc_02();
