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
    void *m_owner;      /* +0x04 */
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
    void NotifyPlayerCount(int count);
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
class GlobalState {
 public:
    bool IsActive();
};

/* The global at 0x00af2418 is the renderer singleton. vfunc_05 loads its
 * +0x98 pointer and calls FUN_00736aa0 on it with a float; that body walks the
 * 0x18-byte vector at +0x08/+0x0c. The class names are not recovered. */
class VisibilityList {
 public:
    void SetDistance(float value);
};

class RendererGlobal {
 public:
    unsigned char reserved_00[0x98];
    VisibilityList *m_visibility;   /* +0x98 */
};

/* The 4-byte value that sub_00429f00 and sub_0042c1e0 take by value. Retail
 * builds it in the argument slot and leaves its destruction to the callee, so
 * it is a small class rather than a plain int; sub_0042c1e0 compares the field
 * with 3, which fits a player slot. */
class PlayerSlot {
 public:
    PlayerSlot(unsigned int index) : m_index(index) {}
    PlayerSlot(const PlayerSlot &other) : m_index(other.m_index) {}
    ~PlayerSlot() {}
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
    void vfunc_29(unsigned int);
    void vfunc_30();
    void vfunc_31();

    /* Retail members reached from vfunc_09 and vfunc_11; bound by relocation.
     * sub_00429f00 writes the +0x09 flag through this, sub_0042c1e0 walks the
     * lobby state and takes the player slot by value. */
    void sub_00429f00(PlayerSlot slot, char flag);
    unsigned int sub_0042c1e0(PlayerSlot slot, char flag);
    void sub_0043f670(int level);

    void ClientExitToLobby();
    void ClientWaitInProgress();
    void ClientLevelCompleted(char);
    void ClientUpdateQoSConnections();
    void ClientReceiveQuickmatchListName(unsigned int);
    void ClientReceivePlayerCountForGameplayInitialization(unsigned int);
    void ServerReceiveAverageQoSPing(unsigned int);
    void ServerResendWeaponInformation(unsigned int *, unsigned int);
    void ServerConfirmHostMigrationTargetReceived(int, int);
    void ServerResendPickupRPGItemOrWeapon(unsigned int, unsigned int);
    void ServerResendDynamicRobotSpawnInformation(unsigned int, unsigned int);
    void ClientTriggerEvent(unsigned int);

    bool m_b8;
    bool m_b9;
    unsigned char reserved_0a[0x2];
    int m_c;
    int m_10;
    int m_14;
    unsigned char reserved_18[0x58];
    int m_70;
    unsigned char reserved_74[0x2c];
    int m_a0;
    int m_a4;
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
    unsigned char reserved_124[0x15c];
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
    void *m_380;
    unsigned char reserved_384[0x4];
    int m_388;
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
