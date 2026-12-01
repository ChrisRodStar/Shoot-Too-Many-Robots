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

struct PlayerHandleEntry {
    void *ptr;
    unsigned short gen;
    unsigned short pad;
};

struct PlayerMoveNode {
    unsigned short seq;
    char m_pad02[0x36];
    PlayerMoveNode *prev;
    PlayerMoveNode *next;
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
};

/* The character body reached through Player+0x320. It is a large object; only
 * the offsets the Player bodies touch are named. */
class PlayerBody {
 public:
    char m_pad000[0x204];
    float m_field204;              // +0x204 vfunc_63
    char m_pad208[0x18];
    float m_field220;              // +0x220 vfunc_90
    float m_field224;              // +0x224 vfunc_89
    char m_pad228[0x118];
    float m_field340;              // +0x340 vfunc_105
    char m_pad344[0x3c0];
    int m_field704;                // +0x704 vfunc_96
    int m_field708;                // +0x708 vfunc_96
    float m_field70c[3];           // +0x70c vfunc_95
    int m_field718;                // +0x718 vfunc_44
    char m_pad71c[0x08];
    int m_field724;                // +0x724 vfunc_45/vfunc_105
    float m_vec730[3];             // +0x730 vfunc_100
    char m_pad73c[0x30];
    float m_field764;              // +0x764 vfunc_52
};

/* The server-side/progression block copied wholesale by
 * ClientReceiveLevelStats and bumped by vfunc_36. */
class PlayerLevelStats {
 public:
    ~PlayerLevelStats();
    char m_pad00[0x10];
    int m_field10;                 // +0x7d8
    char m_field14;                // +0x7dc
    char m_pad15[0x17];
    float m_field2c;               // +0x7f4 vfunc_37
    float m_field30;               // +0x7f8 vfunc_37
    char m_pad34[0x8];
    bool m_field3c;                // +0x804 CompletedPunchManyBullets
    char m_pad3d[0x7];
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
};

/* The owner object stored at Player+0x004. */
class PlayerOwner {
 public:
    void SetEnabled(int enabled);
    void GetHandle(int *handle);
    char m_pad000[0xbc];
    PlayerOwnerComponent *m_fieldbc;  // +0x0bc
    char m_pad0c0[0xc];
    PlayerOwnerField120 *m_fieldcc;   // +0x0cc PlayerActor::vfunc_15
    void *m_fieldd0;                  // +0x0d0 vfunc_27
    void *m_fieldd4;                  // +0x0d4
    char m_pad0d8[0x4];
    void *m_fielddc;                  // +0x0dc vfunc_27
};

/* Small component subobject at Player+0x164. */
class PlayerComponent164 {
 public:
    void Toggle();
 private:
    void *m_vptr;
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
    char m_pad040[0x1d];
    bool m_field5d;                // +0x05d vfunc_90
    char m_pad05e[0x12];
    float m_field70;               // +0x070 vfunc_63
    int m_field74;                 // +0x074 vfunc_63
    char m_pad078[0xc];
    float m_field84;               // +0x084 vfunc_28
    char m_pad088[0x4];
    float m_field8c;               // +0x08c vfunc_39
    char m_pad090[0x60];
    int m_fieldf0;                 // +0x0f0 vfunc_27
    char m_pad0f4[0xc];
    float m_field100;              // +0x100 vfunc_29
    char m_pad104[0x1c];
    int m_field120;                // +0x120 vfunc_49
    char m_pad124[0x4];
    int m_field128;                // +0x128 vfunc_114
    char m_pad12c[0x38];
    PlayerComponent164 m_component164; // +0x164
    char m_pad168[0x4];
    void *m_field16c;              // +0x16c vfunc_51
    char m_pad170[0x4];
    float m_field174;              // +0x174 vfunc_56
    char m_pad178[0x1a8];
    PlayerBody *m_body;            // +0x320
    char m_pad324[0x3c];
    float m_field360;              // +0x360 vfunc_50
    float m_field364;              // +0x364 vfunc_50
    char m_pad368[0x3a8];
    unsigned m_field710;           // +0x710 vfunc_04
    char m_pad714[0x10];
    float m_field724;              // +0x724 vfunc_105
    char m_pad728[0x34];
    unsigned short m_field75c;     // +0x75c vfunc_105
    char m_pad75e[0x8];
    unsigned short m_field766;     // +0x766 vfunc_50
    char m_pad768[0xa];
    unsigned short m_field772;     // +0x772 vfunc_52
    char m_pad774[0x6];
    unsigned short m_field77a;     // +0x77a vfunc_50
    unsigned short m_field77c;     // +0x77c vfunc_50
    unsigned short m_field77e;     // +0x77e vfunc_52
    unsigned short m_field780;     // +0x780 vfunc_52
    char m_pad782[0xa];
    PlayerEquipped *m_equipped;    // +0x78c
    char m_pad790[0x1c];
    float m_field7ac;              // +0x7ac vfunc_52
    char m_pad7b0[0x18];
    PlayerLevelStats m_levelStats; // +0x7c8
    char m_pad80c[0xbc];
    PlayerMoveNode m_moveList;     // +0x8c8 ClientAcknowledgeMove
    char m_pad908[0x7];
    bool m_field90f;               // +0x90f vfunc_103
    char m_pad910[0x18];
    void *m_field928;              // +0x928 vfunc_04
    unsigned m_flags92c;           // +0x92c vfunc_64
    char m_pad930[0xb4];
    PlayerStats m_stats;           // +0x9e4
    char m_pada24[0x178];
    int m_fieldb9c;                // +0xb9c vfunc_14
    char m_padba0[0x4];
    bool m_fieldba4;               // +0xba4 vfunc_48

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
};
