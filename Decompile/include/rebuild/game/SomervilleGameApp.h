#pragma once

/* SomervilleGameApp: the top-level game application object.
 *
 * Layout provenance. Every offset below is proven by a retail body; the
 * function named after each field reads or writes that offset with `this` in
 * ECX (or a copy of it). RTTI gives the class its base and vtable:
 *
 *   vtable 0x009d147c, 32 slots, class SomervilleGameApp, base GameApp.
 *
 * Base prefix (GameApp, from FUN_00715420, the GameApp destructor):
 *   +0x00 vtable pointer
 *   +0x04 GameApp::m_owner, a pointer released through its vtable
 *
 * SomervilleGameApp members (named fields in this header):
 *   +0x08 bool     vfunc_07 writes 0
 *   +0x09 bool     vfunc_08 reads, vfunc_30 writes 1
 *   +0x0c int      vfunc_06 reads
 *   +0x10 int      vfunc_26, vfunc_27 read
 *   +0x14 int      vfunc_15 writes
 *   +0x70 int      ServerResendWeaponInformation reads
 *   +0xa0 int      vfunc_25 reads (with +0xa4 as the second half)
 *   +0xa4 int      vfunc_25 reads
 *   +0xae bool     vfunc_02 reads
 *   +0xb0 double   vfunc_02 reads and writes
 *   +0xd6..+0xe0   six shorts, ClientReceiveHostMigrationLevel writes
 *   +0xe4 int      ServerConfirmHostMigrationLevel reads
 *   +0xe8 int      ServerConfirmHostMigrationLevel reads
 *   +0xf0 bool     vfunc_25 reads
 *   +0x11c ptr     vfunc_31 reads
 *   +0x120 int     vfunc_31 reads
 *   +0x280 bool    vfunc_24, vfunc_26 read
 *   +0x284 ptr     ClientReceiveQuickmatchListName, vfunc_26 read
 *   +0x28a short   vfunc_04 reads
 *   +0x28c short   reserved between the two proven shorts
 *   +0x28e short   vfunc_04 reads
 *   +0x298 ptr     vfunc_03 reads
 *   +0x29c int     vfunc_31, vfunc_03 read
 *   +0x2a0 int     vfunc_03 reads
 *   +0x2a4 ptr     vfunc_16, vfunc_17, vfunc_03, RPC_InternalClientReceivePlayer
 *   +0x2c0 float   vfunc_14 reads
 *   +0x2c4 char    ClientCreateDrop reads (RPC_InternalClientReceivePlayer compares a byte)
 *   +0x2c8 ptr     destructor releases it
 *   +0x2d4 ptr     destructor releases it
 *   +0x2e0 int     vfunc_03 reads (destructor releases it)
 *   +0x2e4 int     vfunc_03 reads
 *   +0x2ec ptr     vfunc_23, vfunc_29, vfunc_03 (array of 4-byte entries)
 *   +0x2f0 int     vfunc_03 reads
 *   +0x2f8 ptr     vfunc_03 reads
 *   +0x2fc int     vfunc_03 reads
 *   +0x308 int     ClientLevelStarted reads
 *   +0x30c int     vfunc_03, vfunc_31 read
 *   +0x310 ptr     destructor releases it through its vtable
 *   +0x314 ptr     destructor releases it through its vtable
 *   +0x318 ptr     vfunc_25 reads
 *   +0x31c int     vfunc_25, vfunc_31 read
 *   +0x324 int     ClientReceivePlayerCountForGameplayInitialization writes
 *   +0x328 int     ClientReceivePlayerCountForGameplayInitialization reads
 *   +0x330 int     vfunc_31 reads
 *   +0x346 short   vfunc_02 reads
 *   +0x351 char    vfunc_10, vfunc_28 read
 *   +0x361 char    vfunc_10 reads
 *   +0x362 short   vfunc_04 reads
 *   +0x368 ptr     ServerReceivePlayerProgress reads
 *   +0x374 ptr     destructor releases it
 *   +0x380 ptr     AddSuccessfulInviter reads, destructor releases it
 *   +0x388 int     AddSuccessfulInviter reads
 *   +0x390 ptr     vfunc_03 reads, destructor releases it
 *   +0x394 ptr     destructor releases it through its vtable
 *   +0x3a0 int     vfunc_28 reads
 *   +0x3a4 int     vfunc_28 reads
 *   +0x3a8 ptr     destructor releases it
 *   +0x3b8 ptr     destructor releases it
 *   +0x3bc int     vfunc_28 reads
 *   +0x3c4 float   vfunc_24 writes
 *
 * vfunc_27 also takes the address of the subobject at +0x44 (addl $0x44,%esi);
 * that region is reserved below rather than named as a scalar field.
 *
 * Destructor evidence (FUN_0043fbe0, reached from vfunc_00): the compiler
 * destroys subobjects at 0x24, 0x44, 0x6c, 0x88 (a 0x18-byte element
 * vector), 0xbc, 0xfc, 0x128, 0x140, 0x158, 0x170 and 0x260, and releases
 * pointers at 0x94, 0xa0, 0xe4, 0x11c, 0x284, 0x298, 0x2c8, 0x2d4, 0x2e0,
 * 0x2ec, 0x2f8, 0x310, 0x314, 0x318, 0x374, 0x380, 0x390, 0x394, 0x3a8,
 * 0x3b8. Regions without a proven field are reserved below and are not yet
 * named; they are not read by any body this unit has matched.
 *
 * The virtual interface is declared non-virtual for now: the bodies are
 * byte-identical either way, and reconstructing the 32-slot vtable needs the
 * full GameApp hierarchy first. The base destructor is virtual, so the
 * object still begins with the vtable pointer at +0x00.
 */

class GameApp {
 public:
    virtual ~GameApp();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    void *m_owner;      /* +0x04 */
};

/* 24-byte string type used across SomervilleGameApp RPCs and object lookups.
 * Constructed from const char* (0x00822800) and destroyed by 0x008214a0. */
class AppString {
 public:
    AppString();                        /* 0x00821480 */
    AppString(const char *str);         /* 0x00822800 */
    AppString(const AppString &other);  /* 0x008228a0 */
    ~AppString();                       /* 0x008214a0 */
    void Assign(const AppString &o);   /* 0x008225d0 */
    const char *c_str() const {
        return m_data[5] > 0x10 ? *(const char * const *)m_data : (const char *)m_data;
    }
    unsigned int m_data[6];
};

/* 16-byte network peer identifier returned by value from GlobalState::GetSender
 * (0x00717530) and GlobalState::GetHost (0x00717490). */
struct NetPeerId {
    unsigned int w[4];
    bool operator==(const NetPeerId &other) const {
        return w[0] == other.w[0] && w[1] == other.w[1];
    }
};

/* Peer list subobject at SomervilleGameApp +0xa0 (ServerConfirmHostMigrationTargetReceived). */
class PeerList {
 public:
    bool Contains(const NetPeerId &peer);   /* 0x00441fe0 */
    void Add(const NetPeerId &peer);        /* 0x00444920 */
    int m_a0;
    int m_a4;
};

/* 2-byte handle passed by value in vfunc_19 (0x00412700 / 0x00411ee0). */
struct ShortHandle {
    ShortHandle(short id) : m_id(id) {}
    ShortHandle(const ShortHandle &other) : m_id(other.m_id) {}
    ~ShortHandle() {}
    short m_id;
};

/* 2-byte string-id wrapper passed by value in ClientReceiveQuickmatchListName
 * (0x00821270 initializes from const char* after zeroing the short). */
struct QuickmatchName {
    QuickmatchName(unsigned int value) : m_id(0) { Init(value); }
    QuickmatchName(const QuickmatchName &other) : m_id(other.m_id) {}
    ~QuickmatchName() {}
    void Init(unsigned int value);          /* 0x00821270 */
    unsigned short m_id;
};

class QuickmatchListTarget {
 public:
    void SetListName(QuickmatchName name);  /* 0x00498a00 */
};

/* Base polymorphic object returned by ObjectManager::Find (0x00710490) and
 * cast via dynamic_cast in vfunc_27 and ClientReceiveQuickmatchCountdownTime. */
class SceneObject {
 public:
    virtual ~SceneObject();
};

class GameSceneObject : public SceneObject {
 public:
    virtual ~GameSceneObject();
};

class CountdownWidget : public SceneObject {
 public:
    virtual ~CountdownWidget();
    void Activate();                        /* 0x0040c460 */
    void SetCountdown(float seconds);       /* 0x00405250 */
};

class ObjectManager {
 public:
    SceneObject *Find(const AppString &name);   /* 0x00710490 */
    SceneObject *FindByKey(const void *key);    /* 0x00710490 */
    void Remove(const AppString &name);         /* 0x00710c80 */
    unsigned char reserved_00[0x88];
    int m_88;
    int m_8c;
};

/* 65-byte host migration payload passed by value in ClientReceiveHostMigrationTarget. */
struct HostMigrationData {
    unsigned char bytes[0x41];
};

/* 8-byte inviter identifier used in AddSuccessfulInviter (m_380 vector). */
struct InviterId {
    unsigned int lo;
    unsigned int hi;
    bool IsValid() const;                       /* 0x007164b0 */
    bool Equals(const InviterId &other) const;  /* 0x00716460 */
};

class InviterList {
 public:
    bool Contains(const InviterId &id);         /* 0x00443f90 */
    void InsertGrow(InviterId *pos, const InviterId &id); /* 0x00443e00 */
    void PushBack(const InviterId &id) {
        if (m_end < m_cap) {
            InviterId *slot = m_end;
            m_end = slot + 1;
            if (slot)
                *slot = id;
        } else {
            InsertGrow(m_end, id);
        }
    }
    InviterId *m_begin;     /* +0x380 */
    InviterId *m_end;       /* +0x384 */
    InviterId *m_cap;       /* +0x388 */
};

/* Secondary renderer subsystem at RendererGlobal +0x9c (vfunc_10). */
class RendererSub9C {
 public:
    void Reset(ShortHandle handle, int zero);   /* 0x0071b7f0 */
};

/* Entity component lookup used by ServerResendPickupRPGItemOrWeapon and
 * ServerResendDynamicRobotSpawnInformation. */
class NetComponent {
 public:
    unsigned long long GetNetId();          /* 0x00722ce0 */
};

class ComponentContainer {
 public:
    NetComponent *Find(int type);           /* 0x0072f7b0 */
    unsigned char reserved_00[0xa8];
    void *m_a8;
};

class PickupEntity {
 public:
    unsigned char reserved_00[0xd4];
    ComponentContainer *m_components;       /* +0xd4 */
};

class PickupItem {
 public:
    void Resend();                          /* 0x00492720 */
    unsigned char reserved_00[0x4];
    PickupEntity *m_entity;                 /* +0x04 */
};

class SpawnHandler {
 public:
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03();
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    virtual void slot_13();
    virtual void slot_14();
    virtual void slot_15();
    virtual void slot_16();
    virtual void slot_17();
    virtual void slot_18();
    virtual void slot_19();
    virtual void slot_20();
    virtual void slot_21();
    virtual void slot_22();
    virtual void slot_23();
    virtual void slot_24();
    virtual void slot_25();
    virtual void slot_26();
    virtual void slot_27();
    virtual void slot_28();
    virtual void slot_29();
    virtual void slot_30();
    virtual void slot_31();
    virtual void slot_32();
    virtual void slot_33();
    virtual void slot_34();
    virtual void slot_35();
    virtual void slot_36();
    virtual void slot_37();
    virtual void slot_38();
    virtual void slot_39();
    virtual void slot_40();
    virtual void slot_41();
    virtual void slot_42();
    virtual void slot_43();
    virtual void slot_44();
    virtual void ResendSpawn(unsigned long long id);    /* +0xb4 */
};

class EntityOwnerBase {
 public:
    virtual ~EntityOwnerBase();
};

class RobotSpawnerOwner : public EntityOwnerBase {
 public:
    virtual ~RobotSpawnerOwner();
    unsigned char reserved_04[0x278];
    SpawnHandler *m_handler;                /* +0x27c */
};

struct SceneEntity {
    unsigned char reserved_00[0x8];
    SceneEntity *m_next;                    /* +0x08 */
    unsigned char reserved_0c[0x4];
    int m_type;                             /* +0x10 */
    unsigned char reserved_14[0xb0];
    EntityOwnerBase *m_owner;               /* +0xc4 */
    unsigned char reserved_c8[0xc];
    ComponentContainer *m_components;       /* +0xd4 */
};

/* Level lookup and start helpers used by ClientLevelStarted. */
struct LevelParams {
    unsigned int w[3];
};

class LevelAsset {
 public:
    LevelParams GetParams();                /* 0x007206e0 */
};

class LevelManager {
 public:
    LevelAsset *FindLevel(const AppString &name);   /* 0x004f5950 */
};

class LevelController {
 public:
    void StartLevel(const LevelParams &params);     /* 0x0051acf0 */
};

/* Frame timer subobject inside RendererGlobal at +0x38 (vfunc_06). */
class FrameTimer {
 public:
    void Start();                           /* 0x0082f2b0 */
    void Stop();                            /* 0x0082f2e0 */
    double GetElapsed();                    /* 0x0082f570 */
    unsigned char m_data[0x10];
};

/* Type of SomervilleGameApp::m_2a4. The retail method reached from vfunc_16
 * and vfunc_17 is FUN_004b2f10: __thiscall, takes (char, float, int), writes
 * +0x16c/+0x16d and the float at +0x164. The class name is not recovered; the
 * method is bound to its retail address by relocation when the unit verifies. */
class AimTarget {
 public:
    void SetAim(char enable, float value, unsigned int mode);
};

/* Type of the global at 0x00af298c. The retail body reached from
 * ClientReceivePlayerCountForGameplayInitialization is FUN_0071d9f0:
 * __thiscall, takes the player count and walks the listeners in the object. */
class SessionEventSource {
 public:
    int FindEvent(const AppString &name);   /* 0x0071d8f0 */
    void NotifyPlayerCount(int count);      /* 0x0071d9f0 */
};

/* Type of the 4-byte slots behind SomervilleGameApp::m_2ec. vfunc_23 indexes
 * one slot, calls FUN_0049f140 and FUN_0049f0a0 on the pointed-to object, and
 * combines the two results with the stride fields of the global at
 * 0x00adad00: result = GetX()*stride_y + GetY()*stride_x. vfunc_29 calls
 * FUN_0049f0a0 on the same slot. */
class GridCell {
 public:
    int GetX();
    int GetY();
};

struct GridSlot {
    GridCell *cell;
};

struct GridDimensions {
    unsigned char reserved_00[0x14];
    int stride_x;   /* +0x14 */
    int stride_y;   /* +0x18 */
};

/* Type of the global at 0x00af27a0. FUN_00717710 reads its +0x1c state word
 * and reports true for 0 or 1; vfunc_24 and vfunc_25 gate on it. */
struct NetPeerAddress {
    int type;
    union {
        int ipv4;
        char ipv6[16];
    } address;
};

class GlobalState {
 public:
    bool IsActive();
    NetPeerId GetSender();      /* 0x00717530 */
    NetPeerId *GetLocalPeer(NetPeerId *out); /* 0x00717460 */
    NetPeerAddress GetPeerAddress(NetPeerId peer); /* 0x007175e0 */
    NetPeerId GetHost();        /* 0x00717490 */
    void SetHostMigrationTarget(NetPeerId target, HostMigrationData data); /* 0x007174c0 */
    void SendRPC(const void *desc, void *obj, const void *arg, NetPeerId dest); /* 0x00447230 */
};

/* The global at 0x00af2418 is the renderer singleton. vfunc_05 loads its
 * +0x98 pointer and calls FUN_00736aa0 on it with a float; that body walks the
 * 0x18-byte vector at +0x08/+0x0c. vfunc_06 drives the timer at +0x38, adds
 * its elapsed time into +0x48, and toggles the flag at +0xa6. */
class VisibilityList {
 public:
    void SetDistance(float value);
};

class RendererGlobal {
 public:
    unsigned char reserved_00[0x38];
    FrameTimer m_timer;             /* +0x38..+0x47 */
    float m_elapsed;                /* +0x48 */
    unsigned char reserved_4c[0x4c];
    VisibilityList *m_visibility;   /* +0x98 */
    RendererSub9C *m_sub9c;         /* +0x9c */
    unsigned char reserved_a0[0x6];
    bool m_loading;                 /* +0xa6 */
};

/* The 4-byte value that sub_00429f00 and sub_0042c1e0 take by value. Retail
 * builds it in the argument slot and leaves its destruction to the callee, so
 * it is a small class rather than a plain int; sub_0042c1e0 compares the field
 * with 3, which fits a player slot. */
class PlayerSlot {
 public:
    PlayerSlot(unsigned int index) : m_index(index) {}
    PlayerSlot(const PlayerSlot &other) : m_index(other.m_index) {}
    InviterId GetInviter();         /* 0x00714dc0 */
    unsigned int m_index;
};

/* Type of the 4-byte object vfunc_11 keeps alive across the call: zero
 * initialized, and FUN_00714e50 is asked about it with this in ECX. */
class InputDevice {
 public:
    bool IsPresent();      /* 0x00714e50 */
    unsigned int m_index;
};

/* Type of the global at 0x00ada020. ClientUpdateQoSConnections forwards to the
 * object's +0x34 vtable slot when the pointer is non-null. The class name and
 * the slots before 13 are not recovered; the layout only fixes that slot. */
class QoSConnectionManager {
 public:
    virtual void slot_00();
    virtual void slot_01();
    virtual void slot_02();
    virtual void slot_03();
    virtual void slot_04();
    virtual void slot_05();
    virtual void slot_06();
    virtual void slot_07();
    virtual void slot_08();
    virtual void slot_09();
    virtual void slot_10();
    virtual void slot_11();
    virtual void slot_12();
    virtual void UpdateConnections();
};

class SomervilleGameApp : public GameApp {
 public:
    /* vtable slots 1..31 (slot 0 is the destructor). */
    void vfunc_01();
    void vfunc_02();
    void vfunc_03();
    void vfunc_04(float delta);
    void vfunc_05(float value);
    void vfunc_06();
    void vfunc_07();
    unsigned char vfunc_08();
    void vfunc_09();
    void vfunc_10();
    void vfunc_11();
    void vfunc_12(unsigned char arg);
    unsigned int vfunc_13(int, int *, unsigned char);
    float vfunc_14();
    void vfunc_15(unsigned int value);
    void vfunc_16(float, unsigned int);
    void vfunc_17(float, unsigned int);
    void vfunc_19(short, char, float);
    void vfunc_20();
    void vfunc_21();
    void vfunc_22();
    int vfunc_23(int index);
    void vfunc_24(int unused);
    void vfunc_25(unsigned int);
    unsigned int vfunc_26();
    int vfunc_27();
    void vfunc_28(char, char);
    int vfunc_29(unsigned int);
    void vfunc_30();
    void vfunc_31();

    /* Retail members reached from vfunc_09, vfunc_11, vfunc_06, vfunc_27,
     * ServerReceiveAverageQoSPing, and ClientLevelStarted; bound by relocation. */
    void sub_00429f00(PlayerSlot slot, char flag);
    unsigned int sub_0042c1e0(PlayerSlot slot, char flag);
    void sub_0043f670(int level);
    void sub_0043b7c0(NetPeerId peer, unsigned int ping);
    const void *sub_0042a990();
    bool sub_00715350();
    void sub_0042e360();
    void sub_004346f0();

    void ClientExitToLobby();
    void ClientWaitInProgress();
    void ClientLevelCompleted(char);
    void ClientLevelStarted(const char *);
    void ClientReceiveHostMigrationTarget(NetPeerId, HostMigrationData);
    void AddSuccessfulInviter(const InviterId *);
    void ClientUpdateQoSConnections();
    void ClientReceiveQuickmatchListName(unsigned int);
    void ClientReceiveQuickmatchCountdownTime(float);
    void ClientReceivePlayerCountForGameplayInitialization(unsigned int);
    void ServerReceiveAverageQoSPing(unsigned int);
    void ServerResendWeaponInformation(unsigned int *, unsigned int);
    void ServerConfirmHostMigrationTargetReceived(NetPeerId);
    void ServerResendPickupRPGItemOrWeapon(unsigned long long);
    void ServerResendDynamicRobotSpawnInformation(unsigned long long);
    void ClientTriggerEvent(const char *);

    bool m_b8;
    bool m_b9;
    unsigned char reserved_0a[0x2];
    int m_c;
    int m_10;
    int m_14;
    unsigned char reserved_18[0x2c];
    unsigned char m_44[0x2c];
    int m_70;
    unsigned char reserved_74[0x2c];
    PeerList m_confirmedPeers;      /* +0xa0..+0xa7 */
    unsigned char reserved_a8[0x6];
    bool m_ae;
    unsigned char reserved_af[0x1];
    double m_b0;
    unsigned char reserved_b8[0x1e];
    short m_d6;
    short m_d8;
    short m_da;
    short m_dc;
    short m_de;
    short m_e0;
    unsigned char reserved_e2[0x2];
    int m_e4;
    int m_e8;
    unsigned char reserved_ec[0x4];
    bool m_f0;
    unsigned char reserved_f1[0x2b];
    void *m_11c;
    int m_120;
    unsigned char reserved_124[0x13c];
    unsigned char m_260[0x20];
    bool m_280;
    unsigned char reserved_281[0x3];
    void *m_284;
    unsigned char reserved_288[0x2];
    short m_28a;
    short m_28c;
    short m_28e;
    unsigned char reserved_290[0x8];
    void *m_298;
    int m_29c;
    int m_2a0;
    void *m_2a4;
    unsigned char reserved_2a8[0x18];
    float m_2c0;
    char m_2c4;
    unsigned char reserved_2c5[0x3];
    void *m_2c8;
    unsigned char reserved_2cc[0x8];
    void *m_2d4;
    unsigned char reserved_2d8[0x8];
    int m_2e0;
    int m_2e4;
    unsigned char reserved_2e8[0x4];
    void *m_2ec;
    int m_2f0;
    unsigned char reserved_2f4[0x4];
    void *m_2f8;
    int m_2fc;
    unsigned char reserved_300[0x8];
    int m_308;
    int m_30c;
    void *m_310;
    void *m_314;
    void *m_318;
    int m_31c;
    unsigned char reserved_320[0x4];
    int m_324;
    int m_328;
    unsigned char reserved_32c[0x4];
    int m_330;
    unsigned char reserved_334[0x12];
    short m_346;
    unsigned char reserved_348[0x9];
    char m_351;
    unsigned char reserved_352[0xf];
    char m_361;
    short m_362;
    unsigned char reserved_364[0x4];
    void *m_368;
    unsigned char reserved_36c[0x8];
    void *m_374;
    unsigned char reserved_378[0x8];
    InviterList m_inviters;         /* +0x380..+0x38b */
    unsigned char reserved_38c[0x4];
    void *m_390;
    void *m_394;
    unsigned char reserved_398[0x8];
    int m_3a0;
    int m_3a4;
    void *m_3a8;
    unsigned char reserved_3ac[0xc];
    void *m_3b8;
    int m_3bc;
    unsigned char reserved_3c0[0x4];
    float m_3c4;
};
