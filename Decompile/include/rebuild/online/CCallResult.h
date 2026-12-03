#pragma once

/* Steam asynchronous result layout from the retail Run slots:
 * 0x007aac60 tests the call handle at +0x10 before dispatching.
 * 0x007a87d0 clears the handle before the unchecked dispatch.
 * 0x007b31a0 and 0x007b3180 carry a multiple-inheritance member pointer.
 */
struct SteamCallHandle {
    unsigned long low;
    unsigned long high;
};

struct LobbyMatchList_t {
    unsigned int matchingLobbies;
};

extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(void *result, unsigned long long call);

template <typename Owner, typename Event>
class CCallResult {
    unsigned char m_flags;
    int m_callbackId;
    union {
        SteamCallHandle m_call;
        unsigned long long m_handle;
    };
    Owner *m_owner;
    void (Owner::*m_handler)(Event *, bool);

public:
    ~CCallResult() { Cancel(); }

    bool IsActive() const {
        return m_handle != 0;
    }

    void Cancel() {
        const unsigned long long call = m_handle;
        if (call) {
            SteamAPI_UnregisterCallResult(this, call);
            m_handle = 0;
        }
    }

    virtual void vfunc_00(Event *event, bool failed, SteamCallHandle call);
    virtual void vfunc_01(Event *event);
    virtual int vfunc_02();
};
