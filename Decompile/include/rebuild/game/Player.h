#pragma once

/* Player: the local player character.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x009db57c  115-slot Player primary vtable; the constructor in
 *               FUN_0048aeb0 stores it at Player+0x000
 *   0x009db52c   19-slot ICampfireActor-in-Player vtable; the same constructor
 *               stores it at Player+0x104, and slot 0 (0x00496b00) is the
 *               adjustor thunk `sub ecx,0x104; jmp Player::vfunc_00`
 *   0x009dfa74  Character vtable (104 slots); Player overrides slots 1,3,5..10
 *
 * Primary-vtable members proven by (address, slot)
 *   0x00497650 vfunc_00     scalar deleting destructor: Destroy, then free
 *   0x00763410 vfunc_01     tail-calls primary slot 15 (vptr[15])
 *   0x00496a90 vfunc_03     returns 0x96
 *   0x00496aa0 vfunc_08     m_field25 = true
 *   0x00752be0 vfunc_10     returns &this[0x0c]
 *   0x00487500 vfunc_14     m_owner = arg, then m_fieldb9c from the owner
 *   0x004f2f40 vfunc_23     returns -1.0f
 *   0x004ef810 vfunc_28     returns m_field84
 *   0x004ef820 vfunc_29     returns m_field100
 *   0x004f0520 vfunc_31     m_field100 = v, m_field84 = min(m_field84, v)
 *   0x00483960 vfunc_36     m_levelStats.m_field10++ / m_field14 = 1
 *   0x00496ab0 vfunc_39     m_field8c > 0.0f
 *   0x00484850 vfunc_40     m_component164.Toggle()
 *   0x00482820 vfunc_42     tail-calls Character::vfunc_42
 *   0x00483ad0 vfunc_44     returns &m_body->m_field718
 *   0x00483ae0 vfunc_45     returns &m_body->m_field724
 *   0x00484140 vfunc_49     ++m_field120 when the argument is zero
 *   0x00496af0 vfunc_53     returns (a != 0) + 7
 *   0x004828f0 vfunc_54     switch 0..4 over m_stats.Get(10/12/0x15/0xf/9)
 *   0x00482980 vfunc_55     m_stats.Get(0x1c)
 *   0x004829a0 vfunc_56     m_field174 > FLT_EPSILON
 *   0x00482990 vfunc_57     m_stats.Get(0x1b)
 *   0x004829c0 vfunc_58     m_stats.Get(0x1d)
 *   0x006a37b0 vfunc_61     empty, two 4-byte arguments
 *   0x00496ad0 vfunc_64     returns m_flags92c & 1
 *   0x004f0220 vfunc_65     owner->m_fieldbc->Set65(int, float)
 *   0x004f0190 vfunc_66     owner->m_fieldbc->Set66(int, int)
 *   0x004f01c0 vfunc_68     owner->m_fieldbc->Set68(int, int)
 *   0x00483f30 vfunc_73     *a = m_stats.Get(0x22), *b = m_stats.Get(0x23)
 *   0x004f2ed0 vfunc_77     returns 1.0f
 *   0x004834d0 vfunc_84     m_field3c = 0.0f
 *   0x004833d0 vfunc_87     m_equipped->GetKind() != 2
 *   0x004833f0 vfunc_89     returns m_body->m_field224
 *   0x00483400 vfunc_90     m_field5d ? 0 : m_body->m_field220
 *   0x00484900 vfunc_93     Character object flags | 0x8800000
 *   0x00496ae0 vfunc_98     returns 0.5f
 *   0x00485460 vfunc_103    m_equipped->GetKind() == 0xb && m_field90f
 *   0x004833c0 vfunc_114    m_field128 = 0
 *
 * ICampfireActor subobject (relative to Player+0x104)
 *   0x00482390 vfunc_05     m_vec818 = in[0..2]
 *   0x004823e0 vfunc_12     returns m_field824
 *   0x004823f0 vfunc_13     m_field824 = argument
 *   0x00482400 vfunc_10     empty
 *
 * Non-virtual members
 *   0x0048f0f0 ClientDetachFromRobot        passes two argument addresses on
 *   0x0048f640 ClientPlayBuffRunningOutEffect  index < 4
 *   0x004919f0 ServerStartEquippingWeaponByIndex tail-calls the server path
 */

/* The ICampfireActor base subobject at Player+0x104 (its own 19-slot vtable
 * 0x009db52c is stored there by the constructor). Offsets below are relative
 * to that subobject:
 *   0x00482360 vfunc_04   copies m_vec818 to the out pointer
 *   0x00482390 vfunc_05   copies the in pointer to m_vec818
 *   0x004823e0 vfunc_12   returns m_field824
 *   0x004823f0 vfunc_13   m_field824 = argument
 *   0x00482400 vfunc_10   empty
 */
class PlayerOwner;
class PlayerOwnerComponent;
class PlayerEquipped;
class PlayerEquippedObj;
class PlayerOwnerField;
class PlayerOwnerField120;
class PlayerMoveInfo;

struct PlayerVec3 {
    float x, y, z;
};

struct Player16B {
    int a, b, c, d;
};

struct Player2B {
    unsigned short v;
};

struct Player4B {
    int v;
};

struct Player4BCopy {
    int v;
    Player4BCopy(const Player4BCopy &o) : v(o.v) {}
};

struct PlayerWeaponHandle {
    int v;
    PlayerWeaponHandle(int id);
    ~PlayerWeaponHandle() {}
};

class PlayerStr33 {
 public:
    union {
        char m_buf[0x10];
        const char *m_ptr;
    };
    unsigned m_len;                // +0x10
    unsigned m_cap;                // +0x14
};

class PlayerMsg33 {
 public:
    char m_pad00[0x8];
    PlayerStr33 *m_field08;        // +0x08
    PlayerStr33 *m_field0c;        // +0x0c
    char m_pad10[0x4];
    float m_field14;               // +0x14
    char m_pad18[0x38];
    PlayerVec3 m_vec50;            // +0x50
    PlayerVec3 m_vec5c;            // +0x5c
};

class PlayerList70Item {
 public:
    char m_pad00[0x10];
    int m_field10;                 // +0x10 vfunc_70
    char m_pad14[0xb0];
    void *m_fieldc4;               // +0xc4 vfunc_70
};

class PlayerList70 {
 public:
    unsigned Count();
    PlayerList70Item *Get(unsigned index);
};

class PlayerWeapon {
 public:
    char m_pad00[0x30];
    float m_field30;               // +0x030 0x00483af0
    char m_pad34[0x2cc];
    int m_field300;                // +0x300 SwitchToPrimaryWeapon
};

struct PlayerVTable {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(int);
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual bool v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(unsigned short, float);
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93();
    virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
    virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101();
    virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105();
    virtual void v106(); virtual void v107(); virtual void v108();
};

struct PlayerSound3D {
    char m_pad00[0x20];
    bool FUN_00722a50(const PlayerVec3 *a, const PlayerVec3 *b, int c);
    bool FUN_00722880(Player2B id, float vol);
};

struct PlayerHandleEntry {
    void *ptr;
    unsigned short gen;
    unsigned short pad;
};

struct PlayerMoveData {
    unsigned short seq;
    unsigned short m_pad02;
    int m_pad04[0xd];
};

struct PlayerMoveNode {
    unsigned short seq;
    char m_pad02[0x36];
    PlayerMoveNode *prev;
    PlayerMoveNode *next;
    void CopyFrom(const PlayerMoveData &data);
};

class PlayerActor {
 public:
    void *m_vptr;                  // +0x000
    char m_pad004[0x684];
    PlayerEquipped *m_equipped;    // +0x688 (Player+0x78c)
    char m_pad68c[0x18c];
    float m_vec818[3];             // +0x818
    int m_field824;                // +0x824
    unsigned m_field828;           // +0x828
    unsigned m_field82c;           // +0x82c

    PlayerOwner *GetOwner() { return *(PlayerOwner **)((char *)this - 0x100); }
    void vfunc_04(float *out);
    void vfunc_05(const float *in);
    void vfunc_02();
    bool vfunc_01();
    void vfunc_18(int arg);
    void vfunc_10();
    int vfunc_12();
    void vfunc_13(int value);
    void vfunc_15(int mode, int val);
    PlayerOwnerComponent *vfunc_08();
    PlayerOwner *vfunc_11();
    void vfunc_03();
    void vfunc_07();
    float vfunc_16(int mode);
};

class PlayerBodySub {
 public:
    char m_pad00[0x4];
    bool FUN_0044c620();
};

/* The character body reached through Player+0x320. It is a large object; only
 * the offsets the Player bodies touch are named. */
class PlayerBody {
 public:
    char m_pad000[0x48];
    bool m_field48;                // +0x048 vfunc_102
    char m_pad049[0x15f];
    float m_field1a8;              // +0x1a8 0x00483480
    char m_pad1ac[0x14];
    int m_field1c0;                // +0x1c0 0x004834a0
    char m_pad1c4[0x18];
    float m_field1dc;              // +0x1dc 0x00482760
    char m_pad1e0[0x24];
    float m_field204;              // +0x204 vfunc_63
    char m_pad208[0x18];
    float m_field220;              // +0x220 vfunc_90
    float m_field224;              // +0x224 vfunc_89
    char m_pad228[0x118];
    float m_field340;              // +0x340 vfunc_105
    float m_field344;              // +0x344 vfunc_106
    char m_pad348[0xd8];
    float m_field420;              // +0x420 Stun
    char m_pad424[0x204];
    PlayerBodySub m_field628;      // +0x628 PlayUseHealthPackFailEffects
    char m_pad62c[0xd8];
    int m_field704;                // +0x704 vfunc_96
    int m_field708;                // +0x708 vfunc_96
    float m_field70c[3];           // +0x70c vfunc_95
    int m_field718;                // +0x718 vfunc_44
    char m_pad71c[0x08];
    int m_field724;                // +0x724 vfunc_45/vfunc_105
    float m_vec730[3];             // +0x730 vfunc_100
    char m_pad73c[0x24];
    float m_field760;              // +0x760 0x00483af0 m_body->
    char m_pad764[0x8];
    float m_field764;              // +0x764 vfunc_52
    char m_pad768[0xe8];
    float m_field850;              // +0x850 0x004841a0 m_body->
    char m_pad854[0x158];
    PlayerBodySub m_field9ac;      // +0x9ac vfunc_94
};

/* The server-side/progression block copied wholesale by
 * ClientReceiveLevelStats and bumped by vfunc_36. */
class PlayerLevelStats {
 public:
    ~PlayerLevelStats();
    char m_pad00[0x4];
    int m_field7cc;                // +0x7cc 0x00482720 (Player+0x7cc)
    int m_field7d0;                // +0x7d0 0x004826f0 / 0x00482700
    int m_field7d4;                // +0x7d4 0x00482710
    int m_field10;                 // +0x7d8
    char m_field14;                // +0x7dc
    char m_pad15[0x0b];
    int m_field20;                 // +0x7e8 CompletedRevive
    char m_field24;                // +0x7ec CompletedRevive
    char m_pad25[0x7];
    float m_field2c;               // +0x7f4 vfunc_37
    float m_field30;               // +0x7f8 vfunc_37
    char m_pad34[0x8];
    bool m_field3c;                // +0x804 CompletedPunchManyBullets
    char m_pad3d[0x2];
    bool m_field3f;                // +0x807 NotifyLevelEndRank
    char m_pad40[0x4];
};

/* Equipped-weapon object: 0x00588af0 loads the dword at +0x04. */
class PlayerEquippedObj {
 public:
    virtual void vfunc_00(PlayerOwner *a, int b, int c, int d, int e, int f, int g);
};

class PlayerEquipped {
 public:
    int GetKind();
    void Detach(int mode);
    PlayerEquippedObj *GetObj();
    char m_pad00[4];
    int m_kind;                    // +0x04
};

/* Attribute block at Player+0x9e4; 0x005921b0 takes the index in the
 * argument and returns a float. */
/* Move-authority messages (vfunc_36 reads the move type at header+0x10). */
class PlayerMoveHeader {
 public:
    char m_pad00[0x10];
    int m_type;                    // +0x10
};

class PlayerMoveMessage {
 public:
    char m_pad00[4];
    PlayerMoveHeader *m_header;    // +0x04
};

class PlayerMoveInfo {
 public:
    char m_pad00[0x14];
    float m_field14;               // +0x14 vfunc_37
};

class PlayerStats {
 public:
    float Get(int index);
    void FUN_005922c0(int a, int b);
    void FUN_005928b0(int idx);
    char m_pad00[0x40];
};

/* Primary base (the Character subobject at Player+0; see the 0x009dfa74
 * RTTI vtable). Only the entry points the Player bodies call directly are
 * declared here; the shared Character layout lives elsewhere. */
class PlayerCharacter {
 public:
    void Destroy();
    unsigned GetObjectFlags();
    void vfunc_04();
    void vfunc_42();
    void DetachFromRobot(int *a, int *d);
    void vfunc_94(int a, int b);
    float *vfunc_95(float *out);
};

/* Component reached through PlayerOwner+0xbc (vfunc_08/67..69). Its exact
 * type is unproven; only the call shapes below are known. */
class PlayerOwnerComponent {
 public:
    float Get67(int index);
    bool Set66(int a, int b);
    bool Set68(int a, int b);
    bool Get69(int a, int b);
    bool Set65(int a, float v);
};

/* Small record reached through PlayerOwner+0xd4 (ClientDetachFromObject). */
class PlayerOwnerField {
 public:
    char m_pad00[0x60];
    char m_field60;                // +0x60
    char m_field61;                // +0x61
    char m_pad62[0x8f];
    char m_fieldf1;                // +0xf1
};

class PlayerOwnerField120 {
 public:
    char m_pad00[0x120];
    unsigned char m_field120;      // +0x120 PlayerActor::vfunc_15
    char m_pad121[0x8];
    bool m_field129;               // +0x129 vfunc_05/vfunc_06
};

struct PlayerOwnerFlags14 {
    unsigned pad : 6;
    unsigned bit6 : 1;
    bool HasBit6() const { return bit6 != 0; }
};

/* The owner object stored at Player+0x004. */
class PlayerOwner {
 public:
    void SetEnabled(int enabled);
    void GetHandle(int *handle);
    PlayerOwnerFlags14 *GetFlags14() { return &m_flags14; }
    char m_pad000[0x14];
    PlayerOwnerFlags14 m_flags14;  // +0x014 vfunc_05/vfunc_06
    char m_pad018[0xa4];
    PlayerOwnerComponent *m_fieldbc;  // +0x0bc
    char m_pad0c0[0xc];
    PlayerOwnerField120 *m_fieldcc;   // +0x0cc PlayerActor::vfunc_15
    void *m_fieldd0;                  // +0x0d0 vfunc_27
    void *m_fieldd4;                  // +0x0d4
    void *m_fieldd8;                  // +0x0d8 0x00483380
    void *m_fielddc;                  // +0x0dc vfunc_27
};

/* Small component subobject at Player+0x164. */
class PlayerComponent164 {
 public:
    void Toggle();
 private:
    void *m_vptr;
};

struct PlayerMove74B {
    char m_pad00[0x28];
    float x; float y; float z;
};
struct PlayerMove74A {
    char m_pad00[0xdc];
    void *m_obj;
};
class Player {
 public:
    void **vptr;                   // +0x000 primary vtable 0x009db57c
    PlayerOwner *m_owner;          // +0x004 vfunc_14
    char m_pad008[0x4];
    int m_field0c;                 // +0x00c vfunc_10
    char m_pad010[0x15];
    bool m_field25;                // +0x025
    char m_pad026[0x0e];
    float m_field34;               // +0x034
    float m_field38;               // +0x038
    float m_field3c;               // +0x03c vfunc_84
    float m_field40;               // +0x040 vfunc_91
    float m_field44;               // +0x044 vfunc_91
    float m_field48;               // +0x048 vfunc_91
    float m_field4c;               // +0x04c vfunc_91
    char m_pad050[0xd];
    bool m_field5d;                // +0x05d vfunc_90
    char m_pad05e[0x12];
    float m_field70;               // +0x070 vfunc_63
    int m_field74;                 // +0x074 vfunc_63
    char m_pad078[0xc];
    float m_field84;               // +0x084 vfunc_28
    char m_pad088[0x4];
    float m_field8c;               // +0x08c vfunc_39
    char m_pad090[0xc];
    PlayerWeapon **m_weaponsBegin; // +0x09c SwitchToPrimaryWeapon
    PlayerWeapon **m_weaponsEnd;   // +0x0a0 SwitchToPrimaryWeapon
    char m_pada4[0x4];
    int m_fielda8;                 // +0x0a8 0x00483af0 fa8
    char m_padac[0xc];
    bool m_fieldb8;                // +0x0b8 vfunc_71
    char m_pad0b9[0xf];
    PlayerSound3D m_soundC8;       // +0x0c8 vfunc_94
    char m_pade8[0x8];
    int m_fieldf0;                 // +0x0f0 vfunc_27
    char m_pad0f4[0xc];
    float m_field100;              // +0x100 vfunc_29
    char m_pad104[0x1c];
    int m_field120;                // +0x120 vfunc_49
    char m_pad124[0x4];
    int m_field128;                // +0x128 vfunc_114
    float m_field12c[3];           // +0x12c 0x00483f60
    char m_pad138[0x4];
    float m_field13c;              // +0x13c 0x00482760
    char m_pad140[0x24];
    PlayerComponent164 m_component164; // +0x164
    char m_pad168[0x4];
    void *m_field16c;              // +0x16c vfunc_51
    char m_pad170[0x4];
    float m_field174;              // +0x174 vfunc_56
    char m_pad178[0x1a8];
    PlayerBody *m_body;            // +0x320
    char m_pad324[0x1f];
    unsigned char m_field343;      // +0x343 0x004827b0
    unsigned char m_field344;      // +0x344 0x004827b0
    char m_pad345[0x13];
    float m_field358;              // +0x358 0x004841a0
    char m_pad35c[0x4];
    float m_field360;              // +0x360 vfunc_50
    float m_field364;              // +0x364 vfunc_50
    float m_field368;              // +0x368 vfunc_71 / 0x004841a0 f36c
    char m_pad36c[0x8];
    float m_field374;              // +0x374 0x004841a0
    float m_field378;              // +0x378 0x004841a0
    char m_pad37c[0x1a0];
    PlayerSound3D m_sound51c;      // +0x51c vfunc_108
    PlayerSound3D m_sound53c;      // +0x53c vfunc_106
    char m_pad55c[0x100];
    PlayerSound3D m_sound65c;      // +0x65c vfunc_102
    char m_pad67c[0x40];
    char m_field6bc[0x4];          // +0x6bc 0x00483380 subobject
    char m_pad6c0[0x1c];
    PlayerSound3D m_sound6dc;      // +0x6dc PlayUseHealthPackFailEffects
    char m_pad6fc[0x14];
    unsigned m_field710;           // +0x710 vfunc_04
    char m_pad714[0x10];
    float m_field724;              // +0x724 vfunc_105
    int m_field728;                // +0x728 CompletedRevive
    char m_pad72c[0x30];
    unsigned short m_field75c;     // +0x75c vfunc_105
    unsigned short m_field75e;     // +0x75e vfunc_106
    char m_pad760[0x6];
    unsigned short m_field766;     // +0x766 vfunc_50
    char m_pad768[0xa];
    unsigned short m_field772;     // +0x772 vfunc_52
    char m_pad774[0x2];
    unsigned short m_field776;     // +0x776 0x00483af0
    char m_pad778[0x2];
    unsigned short m_field77a;     // +0x77a vfunc_50
    unsigned short m_field77c;     // +0x77c vfunc_50
    unsigned short m_field77e;     // +0x77e vfunc_52
    unsigned short m_field780;     // +0x780 vfunc_52
    char m_pad782[0xa];
    PlayerEquipped *m_equipped;    // +0x78c
    char m_pad790[0x8];
    int m_field798;                // +0x798 0x00483af0
    char m_pad79c[0x8];
    float m_field7a4;              // +0x7a4 0x00483af0
    char m_pad7a8[0x4];
    float m_field7ac;              // +0x7ac vfunc_52
    char m_pad7b0[0xc];
    float m_field7bc[3];           // +0x7bc 0x00483f90
    PlayerLevelStats m_levelStats; // +0x7c8
    char m_pad80c[0x8];
    int m_field814;                // +0x814 0x00483990
    char m_pad818[0x35];
    bool m_field84d;               // +0x84d 0x00482780
    char m_pad84e[0x44];
    unsigned short m_field892;     // +0x892 0x00482780/0x004841a0
    char m_pad894[0x34];
    PlayerMoveNode m_moveList;     // +0x8c8 ClientAcknowledgeMove
    int m_moveCount;               // +0x908 ServerMove
    unsigned short m_lastMoveSeq;  // +0x90c ServerMove
    char m_pad90e[0x1];
    bool m_field90f;               // +0x90f vfunc_103
    char m_pad910[0x18];
    void *m_field928;              // +0x928 vfunc_04
    union {
        unsigned m_flags92c;       // +0x92c vfunc_64
        struct {
            unsigned m_flag92c_0 : 1;
            unsigned m_flag92c_1 : 1;
            unsigned m_flag92c_2 : 1;
        };
    };
    char m_pad930[0x4];
    unsigned m_field934;           // +0x934 vfunc_102
    char m_pad938[0xac];
    PlayerStats m_stats;           // +0x9e4
    char m_pada24[0x178];
    int m_fieldb9c;                // +0xb9c vfunc_14
    char m_padba0[0x4];
    bool m_fieldba4;               // +0xba4 vfunc_48
    char m_padba5[0x3];
    int m_fieldba8;                // +0xba8 0x004827b0
    bool m_fieldbac;               // +0xbac ShowLevelSelectScreen
    char m_padbad[0x3];
    float m_fieldbb0;              // +0xbb0 Stun
    char m_padbb4[0x10];
    bool m_fieldbc4;               // +0xbc4 RemoteTeleportComplete
    char m_padbc5[0x1017];
    unsigned char m_fieldbbdc;     // +0xbbdc 0x00483380

    void vfunc_01();
    void *vfunc_00(char flags);
    void vfunc_04();
    void vfunc_14(PlayerOwner *owner);
    void vfunc_16(PlayerOwner *a, int b, int c, int d, int e, int f, int g);
    bool vfunc_65(int a, float v);
    bool vfunc_66(int a, int b);
    float vfunc_67(int index);
    bool vfunc_68(int a, int b);
    bool vfunc_69(int a, int b);
    void vfunc_31(float v);
    void vfunc_36(PlayerMoveMessage *msg);
    void vfunc_37(PlayerMoveMessage *msg, PlayerMoveInfo *info);
    int vfunc_03();
    void vfunc_08();
    int *vfunc_10();
    float vfunc_23();
    float vfunc_28();
    float vfunc_29();
    int vfunc_39();
    void vfunc_40();
    int vfunc_44();
    int vfunc_45();
    void vfunc_42();
    void vfunc_49(int arg);
    void vfunc_47(void *a, int b);
    void vfunc_50(int arg);
    void vfunc_52(int unused);
    void vfunc_48(int arg);
    void vfunc_27(int arg);
    void vfunc_105();
    int vfunc_53(char a, int b);
    float vfunc_54(int index);
    float vfunc_55();
    int vfunc_56();
    float vfunc_57();
    float vfunc_58();
    void vfunc_61(int, int);
    void vfunc_62(float *p, float v);
    unsigned vfunc_64();
    void vfunc_72(int *ints, float *a, float *b);
    void vfunc_73(float *a, float *b);
    float vfunc_77();
    void vfunc_84();
    bool vfunc_87();
    float vfunc_89();
    float vfunc_90();
    unsigned vfunc_93();
    int vfunc_96(int *out, char which);
    void vfunc_95(float *out);
    float vfunc_98();
    void vfunc_100(float *out);
    int vfunc_103();
    void vfunc_114();
    void vfunc_63(int a, float b);
    void vfunc_51();
    void ClientDetachFromRobot(int a, int b, int c, int d, int e, int f);
    void ClientDetachFromObject();
    void ClientAttachToObject();
    void ClientReceiveLevelStats(PlayerLevelStats stats);
    void ClientPlayBuffRunningOutEffect(unsigned index);
    void ServerStartEquippingWeaponByIndex();
    void PlayBuffRunningOut(unsigned index);
    void ServerStartEquippingWeapon();
    void ClientAcknowledgeMove(unsigned short seq);
    void ClientSetTeleportPosition(PlayerVec3 pos, char flag);
    void FUN_0048ffd0();
    void ClearRPGItems();
    void CompletedPunchManyBullets();
    void vfunc_108();
    void ServerMove(PlayerMoveData move);
    void CompletedRevive();
    void ShowLevelSelectScreen();
    void vfunc_94(int a, int b);
    void InitiateRevive();
    void vfunc_106();
    void vfunc_102();
    PlayerVec3 FUN_004ef760();
    PlayerVec3 FUN_004f0410();
    Player4BCopy FUN_004825e0();
    Player *FUN_00485580();
    void FUN_0048b580();
    void FUN_00482830();
    void CancelRevive();
    unsigned vfunc_82();
    void vfunc_91(PlayerVec3 v, float dt);
    void NotifyLevelEndRank(int rank);
    Player *FUN_0048b870();
    unsigned FUN_004efd40();
    bool FUN_00484520();
    void FUN_004f0120();
    void PlayUseHealthPackFailEffects();
    void RemoteTeleportComplete();
    int vfunc_71();
    void vfunc_35(PlayerVec3 v);
    bool FUN_00486010();
    bool FUN_00482a00();
    bool FUN_00482ef0();
    bool FUN_00482ca0();
    bool FUN_00482f10();
    bool FUN_00483c30();
    void FUN_004ef830(PlayerVec3 v);
    void Stun(float duration, bool flag);
    void vfunc_70(int arg);
    void SwitchToPrimaryWeapon();
    PlayerWeapon *FUN_004f1990(unsigned index);
    void FUN_00491bd0(PlayerWeaponHandle h);
    void vfunc_33(char flag, PlayerMsg33 *msg);
    int Get16c();
    void Set7d0(int v);
    int Get7d0();
    void Set7d4(int v);
    void Set7cc(int v);
    void CopyField13cFromBody();
    bool Get84d();
    void UpdateFlagsFromGlobal();
    void StopSub6bcAndClear();
    float GetBody1a8();
    void CallStats30();
    int GetBody1c0Scaled();
    void CallV69Four();
    int Get814();
    void SyncWeapon7a4();
    bool Toggle934(int flags);
    void Refresh934FromStats();
    void Set12cVec(float *p);
    void Set7bcVec(float *p);
    int *Get7bcPtr();
    void ResetAim358();
    void ApplyMove74(PlayerMove74A *a, PlayerMove74B *b);
    bool IsEquippedKind8910();
    void CallBody8d0AndStats2();
    void Add7cc(int v);
    bool Is16cNonzero();
    void vfunc_40Dispatch();
};

bool PlayerIsArmedGlobal();
Player *FindPlayerBy16c(int key);
Player *FindPlayerById(short key);
bool AllPlayersV40();
