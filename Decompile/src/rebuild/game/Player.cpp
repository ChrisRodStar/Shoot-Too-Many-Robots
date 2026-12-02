#include "rebuild/game/Player.h"

/* The operator-delete entry reached from the scalar deleting destructor. */
extern "C" void FreePlayer(void *);
extern "C" void FreePlayerMoveNode(void *);
extern "C" void *AllocPlayerMoveNode(unsigned size, int tag);
extern "C" void gui_levelselect_select(Player4BCopy h);
extern "C" void gui_metamap_changedifficultynormal(Player4BCopy h);
extern "C" void *__cdecl PlayerDynamicCast(void *, int, void *, void *, int);
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" void __cdecl FUN_004f1000(float arg, Player *p);
extern "C" void __cdecl FUN_004f1110(float arg, Player *p);
static inline float PlayerSqrtf(float x) { return (float)sqrt((double)x); }

/* Thiscall callees reached through a Player receiver; bound by relocation. */
class PlayerCallees {
 public:
    void FUN_004ef9f0(int a, float b);
    void *FUN_004f1f90();
    void *FUN_0058b920();
    void FUN_004ab410(void *a, void *b);
    bool FUN_00717710();
    void FUN_004ef890(void *a, int b);
    void FUN_00482830();
    void FUN_007209f0(int a);
    void FUN_004f1fa0(int a);
    void FUN_00751ae0(int a);
    void FUN_0073dc30(int a);
    void FUN_00582950(int a);
    void FUN_0073dcb0(int v);
    void FUN_00720900();
    void FUN_00582a10(void *a);
    void FUN_004abc00(void *a);
    void FUN_00720860(PlayerVec3 *a);
    PlayerVec3 *FUN_0042ac60(PlayerVec3 *out, int b);
    void FUN_0051acf0(PlayerVec3 *v);
    int FUN_0072f7b0(int a, Player16B b);
    void FUN_00717c90(const char *s, int x);
    int *FUN_00441b80(int *out);
    void FUN_0042aee0(PlayerBodySub *sub, int a, void *b, Player4B c);
    unsigned FUN_00591fa0();
    int FUN_0072f7b0_rank(int a, int *rank, Player16B b);
    void FUN_00497770(const char *s, int x);
    void FUN_0042adf0(PlayerBodySub *sub, PlayerOwner *owner, Player4BCopy c);
    void *FUN_00720fa0(int a);
    void FUN_00717530(Player16B *out);
    Player16B *FUN_007179e0();
    Player16B *FUN_007179f0();
    bool FUN_006ed550(Player16B *other);
    float FUN_005921b0(int idx);
    Player16B *FUN_00716a90(Player16B *out);
    int FUN_0072f7b0_vec(int a, PlayerVec3 *v, Player16B b);
    int FUN_0072f7b0_stun(int a, float *dur, bool *flag, Player16B b);
    void FUN_00496e90(const char *s, int x);
    void FUN_00497d30(const char *s, int x);
    void FUN_005950e0(int arg);
    int FUN_0072f7b0_33(int a, char *flag, float *f1, PlayerVec3 *v1, PlayerVec3 *v2, const char **str, Player16B b);
    void FUN_004f3090(const char *s, int x);
};

/* Global pointers and data bound by relocation. */
extern "C" void *g_global_ptr;
extern "C" void *g_obj_af27a0;
extern "C" void *g_obj_ad9b58;
extern "C" void *g_obj_adcd00[2];
extern "C" void *g_obj_adcd14[2];
extern "C" void *g_player_ptr_ace03c;
extern "C" void *g_rtti_ab963c;
extern "C" void *g_rtti_ab9838;
extern "C" void *g_rtti_ab99d4;
extern "C" void *g_rtti_abb224;
extern "C" void *g_rtti_abba84;
extern "C" PlayerHandleEntry *g_player_handle_table;
extern "C" Player16B g_player_16b_adaaa0;
extern "C" Player16B g_player_16b_adcce8;
extern "C" char g_empty_str_9ce2eb[];
extern "C" Player2B g_player_u16_adaa98;
extern "C" void *g_player_vec_adaa84_begin;
extern "C" void *g_player_vec_adaa84_end;
extern "C" char g_player_str_add1b0[];
extern "C" char g_player_str_add1c8[];
extern "C" char g_player_str_add1dc[];
extern "C" char g_player_str_add1e0[];
extern "C" char g_player_str_add1f0[];
extern "C" char g_player_str_add204[];
extern "C" char g_player_str_add20c[];
extern "C" char g_player_str_add254[];
extern "C" char g_player_str_add040[];
extern "C" char g_player_str_add214[];
extern "C" char g_player_str_add23c[];
extern "C" char g_player_str_add248[];
extern "C" char g_player_str_add264[];

class GlobalHolder {
 public:
    char m_pad00[0x29c];
    char *m_field29c;              // +0x29c
    char m_pad2a0[0x4];
    void *m_field2a4;              // +0x2a4
    char m_pad2a8[0x60];
    void *m_field308;              // +0x308
    void ***m_field30c;            // +0x30c
};

/* Rebuilt unit: Player.cpp
 *
 * One translation unit per inferred original source file. Every function
 * here is byte-verified against the retail image; see include/rebuild/Player.h
 * for the layout provenance.
 */

void *Player::vfunc_00(char flags)
{
    ((PlayerCharacter *)this)->Destroy();
    if (flags & 1)
        FreePlayer(this);
    return this;
}

void Player::vfunc_01()
{
    ((void (__fastcall *)(Player *))vptr[15])(this);
}

void Player::vfunc_14(PlayerOwner *owner)
{
    m_owner = owner;
    if (!m_owner)
        return;
    owner->SetEnabled(1);
    int handle;
    m_owner->GetHandle(&handle);
    m_fieldb9c = handle;
}

void Player::vfunc_31(float v)
{
    m_field100 = v;
    float r = m_field84;
    m_field84 = (r < v) ? r : v;
}

void Player::vfunc_36(PlayerMoveMessage *msg)
{
    if (msg->m_header->m_type == 2) {
        ++m_levelStats.m_field10;
        m_levelStats.m_field14 = 1;
    }
}

bool Player::vfunc_65(int a, float v)
{
    if (m_owner->m_fieldbc) {
        m_owner->m_fieldbc->Set65(a, v);
        return true;
    }
    return false;
}

bool Player::vfunc_66(int a, int b)
{
    if (m_owner->m_fieldbc) {
        m_owner->m_fieldbc->Set66(a, b);
        return true;
    }
    return false;
}

float Player::vfunc_67(int index)
{
    if (m_owner->m_fieldbc)
        return m_owner->m_fieldbc->Get67(index);
    return 3.402823466e+38f;
}

bool Player::vfunc_68(int a, int b)
{
    if (m_owner->m_fieldbc) {
        m_owner->m_fieldbc->Set68(a, b);
        return true;
    }
    return false;
}

bool Player::vfunc_69(int a, int b)
{
    if (m_owner->m_fieldbc)
        return m_owner->m_fieldbc->Get69(a, b);
    return false;
}

void Player::vfunc_40()
{
    m_component164.Toggle();
}

void Player::vfunc_42()
{
    ((PlayerCharacter *)this)->vfunc_42();
}

int Player::vfunc_03()
{
    return 0x96;
}

void Player::vfunc_08()
{
    m_field25 = true;
}

int *Player::vfunc_10()
{
    return &m_field0c;
}

float Player::vfunc_23()
{
    return -1.0f;
}

float Player::vfunc_28()
{
    return m_field84;
}

float Player::vfunc_29()
{
    return m_field100;
}

int Player::vfunc_39()
{
    if (m_field8c > 0.0f)
        return 1;
    return 0;
}

int Player::vfunc_44()
{
    return (int)&m_body->m_field718;
}

int Player::vfunc_45()
{
    return (int)&m_body->m_field724;
}

void Player::vfunc_49(int arg)
{
    if (arg == 0)
        ++m_field120;
}

int Player::vfunc_53(char a, int)
{
    return (a != 0) + 7;
}

float Player::vfunc_54(int index)
{
    switch (index) {
    case 0:
        return m_stats.Get(10);
    case 4:
        return m_stats.Get(9);
    case 1:
        return m_stats.Get(12);
    case 2:
        return m_stats.Get(0x15);
    case 3:
        return m_stats.Get(0xf);
    }
    return 1.0f;
}

float Player::vfunc_55()
{
    return m_stats.Get(0x1c);
}

int Player::vfunc_56()
{
    if (m_field174 > 1.1920928955078125e-07f)
        return 1;
    return 0;
}

float Player::vfunc_57()
{
    return m_stats.Get(0x1b);
}

float Player::vfunc_58()
{
    return m_stats.Get(0x1d);
}

void Player::vfunc_61(int, int)
{
}

void Player::vfunc_62(float *p, float v)
{
    if (*p > 0.0f)
        ((void (__thiscall *)(Player *, int, float))vptr[0x3f])(this, 1, v);
    else if (*p < 0.0f)
        ((void (__thiscall *)(Player *, int, float))vptr[0x3f])(this, 0, v);
}

unsigned Player::vfunc_64()
{
    return m_flags92c & 1;
}

void Player::vfunc_72(int *ints, float *a, float *b)
{
    *ints = (int)(m_stats.Get(0x18) + 0.5);
    *a = m_stats.Get(0x19);
    *b = m_stats.Get(0x1a);
}

void Player::vfunc_95(float *out)
{
    float *src = m_body->m_field70c;
    float tmp[3];
    float *r = ((PlayerCharacter *)this)->vfunc_95(tmp);
    out[0] = r[0] + src[0];
    out[1] = r[1] + src[1];
    out[2] = r[2] + src[2];
}

void Player::vfunc_73(float *a, float *b)
{
    *a = m_stats.Get(0x22);
    *b = m_stats.Get(0x23);
}

float Player::vfunc_77()
{
    return 1.0f;
}

void Player::vfunc_84()
{
    m_field3c = 0.0f;
}

bool Player::vfunc_87()
{
    return m_equipped->GetKind() != 2;
}

float Player::vfunc_89()
{
    return m_body->m_field224;
}

float Player::vfunc_90()
{
    if (!m_field5d)
        return m_body->m_field220;
    return 0.0f;
}

unsigned Player::vfunc_93()
{
    return ((PlayerCharacter *)this)->GetObjectFlags() | 0x8800000;
}

float Player::vfunc_98()
{
    return 0.5f;
}

int Player::vfunc_96(int *out, char which)
{
    PlayerBody *body = m_body;
    int *field = which ? &body->m_field704 : &body->m_field708;
    *out = *field;
    return (int)out;
}

void Player::vfunc_100(float *out)
{
    float *src = &m_body->m_vec730[0];
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}

int Player::vfunc_103()
{
    if (m_equipped->GetKind() == 0xb && m_field90f)
        return 1;
    return 0;
}

void Player::vfunc_114()
{
    m_field128 = 0;
}

void Player::vfunc_63(int a, float b)
{
    if (m_equipped->GetKind() == 0xb)
        return;
    if (a != m_field74)
        m_field70 = m_body->m_field204;
    ((PlayerCallees *)this)->FUN_004ef9f0(a, b);
}

void Player::vfunc_50(int)
{
    m_field360 = 0.0f;
    m_field364 = 0.0f;
    ((void (__thiscall *)(Player *, int, int))vptr[0x45])(this, m_field77a, m_field766);
    ((void (__thiscall *)(Player *, int, int))vptr[0x45])(this, m_field77c, m_field766);
    ((void (__thiscall *)(Player *))vptr[0x33])(this);
}

void Player::vfunc_105()
{
    float f = m_body->m_field340;
    unsigned short a = m_field75c;
    m_field724 = f;
    ((void (__thiscall *)(Player *, int, float))vptr[0x41])(this, a, f);
}

void Player::vfunc_47(void *a, int b)
{
    if (!a)
        return;
    PlayerCallees *other = (PlayerCallees *)a;
    PlayerCallees *self = (PlayerCallees *)this;
    void *before = other->FUN_0058b920();
    self->FUN_004ef890(a, b);
    if (a != self->FUN_004f1f90())
        return;
    if (other->FUN_0058b920() == before)
        return;
    self->FUN_00482830();
}

void Player::vfunc_27(int arg)
{
    if (!((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        return;
    m_fieldf0 = arg;
    if (m_owner->m_fieldd0)
        return ((PlayerCallees *)m_owner->m_fieldd0)->FUN_00751ae0(arg);
    if (m_owner->m_fielddc)
        return ((PlayerCallees *)m_owner->m_fielddc)->FUN_0073dc30(arg);
}

void Player::vfunc_48(int arg)
{
    if (!m_fieldba4)
        return;
    PlayerCallees *self = (PlayerCallees *)this;
    if (self->FUN_004f1f90()) {
        void *p = self->FUN_004f1f90();
        ((PlayerCallees *)(*(void **)((char *)p + 4)))->FUN_007209f0(0);
    }
    m_stats.FUN_005922c0(5, 1);
    m_fieldba4 = 0;
    int value = arg;
    ((PlayerCallees *)this)->FUN_004f1fa0(value);
}

void Player::vfunc_51()
{
    PlayerCallees *c = (PlayerCallees *)this;
    if (!c->FUN_004f1f90())
        return;
    void *a2 = c->FUN_004f1f90();
    void *u = ((PlayerCallees *)a2)->FUN_0058b920();
    GlobalHolder *g = (GlobalHolder *)g_global_ptr;
    ((PlayerCallees *)g->m_field2a4)->FUN_004ab410(m_field16c, u);
}

void Player::ClientPlayBuffRunningOutEffect(unsigned index)
{
    if (index < 4)
        PlayBuffRunningOut(index);
}

void Player::ServerStartEquippingWeaponByIndex()
{
    ServerStartEquippingWeapon();
}

void PlayerActor::vfunc_04(float *out)
{
    out[0] = m_vec818[0];
    out[1] = m_vec818[1];
    out[2] = m_vec818[2];
}

void PlayerActor::vfunc_02()
{
    m_field828 &= ~1u;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        m_field82c &= ~1u;
}

void PlayerActor::vfunc_18(int arg)
{
    switch (arg) {
    case 0:
    case 1:
        break;
    default:
        return;
    }
    void *p = (void *)m_field824;
    if (!p)
        return;
    ((PlayerCallees *)p)->FUN_00582950((int)this);
}

bool PlayerActor::vfunc_01()
{
    m_field828 |= 1u;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        m_field82c |= 1u;
    if (m_equipped->GetKind())
        m_equipped->Detach(0);
    return true;
}

void PlayerActor::vfunc_03()
{
    m_field828 |= 4u;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        m_field82c |= 4u;
    PlayerOwnerField *o = (PlayerOwnerField *)(*(PlayerOwner **)((char *)this - 0x100))->m_fieldd4;
    bool b = true;
    if (o && ((m_field828 >> 2) & 1u) && ((m_field828 >> 1) & 1u)) {
        o->m_field60 = b;
        o->m_field61 = b;
        o->m_fieldf1 = false;
    }
}

void PlayerActor::vfunc_07()
{
    m_field828 |= 2u;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        m_field82c |= 2u;
    PlayerOwnerField *o = (PlayerOwnerField *)(*(PlayerOwner **)((char *)this - 0x100))->m_fieldd4;
    bool b = true;
    if (o && ((m_field828 >> 2) & 1u) && ((m_field828 >> 1) & 1u)) {
        o->m_field60 = b;
        o->m_field61 = b;
        o->m_fieldf1 = false;
    }
}

PlayerOwnerComponent *PlayerActor::vfunc_08()
{
    PlayerOwner *owner = *(PlayerOwner **)((char *)this - 0x100);
    if (owner)
        return owner->m_fieldbc;
    return 0;
}

PlayerOwner *PlayerActor::vfunc_11()
{
    return *(PlayerOwner **)((char *)this - 0x100);
}

void PlayerActor::vfunc_05(const float *in)
{
    m_vec818[0] = in[0];
    m_vec818[1] = in[1];
    m_vec818[2] = in[2];
}

void PlayerActor::vfunc_10()
{
}

int PlayerActor::vfunc_12()
{
    return m_field824;
}

void PlayerActor::vfunc_13(int value)
{
    m_field824 = value;
}

void Player::ClientDetachFromRobot(int a, int b, int c, int d, int e, int f)
{
    ((PlayerCharacter *)this)->DetachFromRobot(&a, &d);
}

void Player::ClientDetachFromObject()
{
    if (!((bool (__fastcall *)(Player *))vptr[40])(this))
        return;
    if (!m_equipped->GetKind())
        return;
    m_equipped->Detach(0);
    if (PlayerOwnerField *o = (PlayerOwnerField *)m_owner->m_fieldd4)
        o->m_field60 = 0;
}

void Player::ClientReceiveLevelStats(PlayerLevelStats stats)
{
    m_levelStats = stats;
}

void Player::ClientAttachToObject()
{
    if (!((bool (__fastcall *)(Player *))vptr[40])(this))
        return;
    if (m_equipped->GetKind() == 0xf)
        return;
    m_equipped->Detach(0xf);
    PlayerOwnerField *o = (PlayerOwnerField *)m_owner->m_fieldd4;
    if (!o)
        return;
    o->m_field60 = 1;
}

void Player::vfunc_16(PlayerOwner *a, int b, int c, int d, int e, int f, int g)
{
    if (a == m_owner)
        return;
    if (!m_equipped->GetObj())
        return;
    m_equipped->GetObj()->vfunc_00(a, b, c, d, e, f, g);
}

static unsigned CountPlayerMoves(PlayerMoveNode *head)
{
    unsigned n = 0;
    for (PlayerMoveNode *p = head->next; p != head; p = p->next)
        ++n;
    return n;
}

void Player::ClientAcknowledgeMove(unsigned short seq)
{
    while (CountPlayerMoves(&m_moveList) > 0) {
        PlayerMoveNode *front = m_moveList.next;
        if (front->seq > seq)
            break;
        front->prev->next = front->next;
        front->next->prev = front->prev;
        FreePlayerMoveNode(front);
    }
}

void PlayerActor::vfunc_15(int mode, int val)
{
    switch (mode) {
    case 0:
        if (GetOwner() && GetOwner()->m_fieldcc)
            GetOwner()->m_fieldcc->m_field120 = (unsigned char)val;
        break;
    case 1:
        if (GetOwner() && GetOwner()->m_fielddc)
            ((PlayerCallees *)GetOwner()->m_fielddc)->FUN_0073dcb0(val);
        break;
    case 2:
        if (GetOwner()) {
            if (GetOwner()->m_fieldcc)
                GetOwner()->m_fieldcc->m_field120 = (unsigned char)val;
            if (GetOwner()->m_fielddc)
                ((PlayerCallees *)GetOwner()->m_fielddc)->FUN_0073dcb0(val);
        }
        break;
    }
}

static bool IsPlayerHandleValid(unsigned h)
{
    if (h == (unsigned)-1)
        return false;
    unsigned idx = (unsigned short)h;
    if (idx >= 0xffffu)
        return false;
    if (!g_player_handle_table[idx].ptr)
        return false;
    return ((h >> 16) & 0x7fff) == g_player_handle_table[idx].gen;
}

void Player::vfunc_04()
{
    ((PlayerCharacter *)this)->vfunc_04();
    if (IsPlayerHandleValid(m_field710)) {
        ((PlayerCallees *)g_player_handle_table[m_field710 & 0xffff].ptr)->FUN_00720900();
        m_field710 = (unsigned)-1;
    }
    if (m_field928) {
        ((PlayerCallees *)m_field928)->FUN_00582a10(m_pad104);
        m_field928 = 0;
    }
}

static inline float PlayerMaxFloat(float a, float b)
{
    return (a > b) ? a : b;
}

void Player::vfunc_37(PlayerMoveMessage *msg, PlayerMoveInfo *info)
{
    if (!((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        return;
    if (!msg || msg->m_header->m_type != 2)
        return;
    m_levelStats.m_field2c += info->m_field14;
    m_levelStats.m_field30 = PlayerMaxFloat(m_levelStats.m_field30, info->m_field14);
}

void Player::vfunc_52(int)
{
    ((void (__thiscall *)(Player *, int, int))vptr[0x45])(this, m_field77e, m_field772);
    ((void (__thiscall *)(Player *, int, int))vptr[0x45])(this, m_field780, m_field772);
    ((PlayerCallees *)((GlobalHolder *)g_global_ptr)->m_field2a4)->FUN_004abc00(m_field16c);
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this) && m_field7ac <= 0.0f)
        m_field7ac = m_body->m_field764;
}

void Player::ClientSetTeleportPosition(PlayerVec3 pos, char flag)
{
    if (!((bool (__thiscall *)(Player *))vptr[0x28])(this))
        return;
    ((PlayerCallees *)m_owner)->FUN_00720860(&pos);
    if (!flag)
        return;
    PlayerVec3 v;
    void *obj = ((GlobalHolder *)g_global_ptr)->m_field308;
    ((PlayerCallees *)obj)->FUN_0051acf0(((PlayerCallees *)g_global_ptr)->FUN_0042ac60(&v, 0));
}

void Player::ClearRPGItems()
{
    for (unsigned i = 0; i < 6; ++i)
        m_stats.FUN_005928b0(i);
    FUN_0048ffd0();
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this)) {
        void *d4 = m_owner->m_fieldd4;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
            g_player_str_add1c8,
            ((PlayerCallees *)d4)->FUN_0072f7b0(2, g_player_16b_adaaa0));
    }
}

void Player::CompletedPunchManyBullets()
{
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710() || ((bool (__thiscall *)(Player *))vptr[0x28])(this))
        m_levelStats.m_field3c = true;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        void *d4 = m_owner->m_fieldd4;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
            g_player_str_add214,
            ((PlayerCallees *)d4)->FUN_0072f7b0(2, g_player_16b_adaaa0));
    }
}

void Player::CompletedRevive()
{
    m_field728 = -1;
    ((PlayerVTable *)this)->v27(5);
    m_field724 = -1.0f;
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        ++m_levelStats.m_field20;
        m_levelStats.m_field24 = 1;
        void *d4 = m_owner->m_fieldd4;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
            g_player_str_add264,
            ((PlayerCallees *)d4)->FUN_0072f7b0(2, g_player_16b_adaaa0));
    }
}

void Player::ShowLevelSelectScreen()
{
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this)) {
        if (m_fieldbac) {
            gui_levelselect_select(FUN_004825e0());
            return;
        }
        gui_metamap_changedifficultynormal(FUN_004825e0());
        return;
    }
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        void *d4 = m_owner->m_fieldd4;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
            g_player_str_add23c,
            ((PlayerCallees *)d4)->FUN_0072f7b0(2, g_player_16b_adaaa0));
    }
}

void Player::PlayUseHealthPackFailEffects()
{
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this)) {
        m_sound6dc.FUN_00722a50(&FUN_004f0410(), &FUN_004ef760(), 0);
        PlayerBodySub *sub = &m_body->m_field628;
        if (sub->FUN_0044c620()) {
            PlayerOwner *owner = m_owner;
            ((PlayerCallees *)g_obj_ad9b58)->FUN_0042adf0(sub, owner, FUN_004825e0());
        }
        return;
    }
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        void *d4 = m_owner->m_fieldd4;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
            g_player_str_add1f0,
            ((PlayerCallees *)d4)->FUN_0072f7b0(2, g_player_16b_adaaa0));
    }
}

float PlayerActor::vfunc_16(int mode)
{
    switch (mode) {
    case 0:
        return *(float *)((char *)this - 0x88) * 57.295780181884766;
    case 1:
        if (GetOwner()) {
            void *p = PlayerDynamicCast(((PlayerCallees *)GetOwner())->FUN_00720fa0(10), 0, &g_rtti_ab963c, &g_rtti_abb224, 0);
            if (p)
                return (float)*(unsigned *)((char *)p + 0x3c);
        }
        break;
    case 2:
        if (GetOwner()) {
            void *p = PlayerDynamicCast(((PlayerCallees *)GetOwner())->FUN_00720fa0(10), 0, &g_rtti_ab963c, &g_rtti_abb224, 0);
            if (p)
                return (float)*(unsigned *)((char *)p + 0x40);
        }
        break;
    }
    return 0.0f;
}

void Player::RemoteTeleportComplete()
{
    m_fieldbc4 = false;
    if (!((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        return;
    Player16B id;
    ((PlayerCallees *)g_obj_af27a0)->FUN_00717530(&id);
    Player16B *p = ((PlayerCallees *)g_obj_af27a0)->FUN_007179e0();
    for (; p != ((PlayerCallees *)g_obj_af27a0)->FUN_007179f0(); ++p) {
        Player16B cur = *p;
        if (((PlayerCallees *)&cur)->FUN_006ed550(&id)) {
            void *d4 = m_owner->m_fieldd4;
            ((PlayerCallees *)g_obj_af27a0)->FUN_00717c90(
                g_player_str_add1dc,
                ((PlayerCallees *)d4)->FUN_0072f7b0(2, cur));
        }
    }
}

bool Player::FUN_00482a00()
{
    if (m_field724 >= 0.0f)
        return true;
    return false;
}

int Player::vfunc_71()
{
    if (FUN_00486010())
        return 0;
    if (m_field368 < 0.0f || (float)fabs((double)m_field368) < 1.1920928955078125e-07f) {
        if (m_equipped->GetKind() == 8)
            return 0;
        if (m_equipped->GetKind() == 9)
            return 0;
        if (m_equipped->GetKind() == 10)
            return 0;
        int kind = m_equipped->GetKind();
        if (kind == 5 || kind == 4 || kind == 6)
            return 0;
        if (m_fieldb8)
            return 0;
        if (FUN_00482a00())
            return 0;
        if (FUN_00482ef0())
            return 0;
        if (FUN_00482ca0())
            return 0;
        if (FUN_00482f10())
            return 0;
        if (!FUN_00483c30())
            return 1;
    }
    return 0;
}

void Player::vfunc_35(PlayerVec3 v)
{
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this)) {
        if (m_field5d && v.z < 0.0f) {
            v.z = 0.0f;
        } else {
            float s = PlayerSqrtf(((PlayerCallees *)&m_stats)->FUN_005921b0(0x21));
            v.z *= s;
        }
        FUN_004ef830(v);
        return;
    }
    void *d4 = m_owner->m_fieldd4;
    Player16B id;
    ((PlayerCallees *)&m_component164)->FUN_00716a90(&id);
    ((PlayerCallees *)g_obj_af27a0)->FUN_00496e90(
        g_player_str_add20c,
        ((PlayerCallees *)d4)->FUN_0072f7b0_vec(2, &v, id));
}

void Player::Stun(float duration, bool flag)
{
    m_fieldbb0 = duration;
    if (((bool (__thiscall *)(Player *))vptr[0x28])(this)) {
        int kind = m_equipped->GetKind();
        if (flag) {
            m_equipped->Detach(6);
            return;
        }
        if (kind == 3 || kind == 2) {
            m_equipped->Detach(5);
            return;
        }
        if (kind != 5 && m_body->m_field420 > 0.0f)
            m_equipped->Detach(5);
        return;
    }
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        void *d4 = m_owner->m_fieldd4;
        Player16B id;
        ((PlayerCallees *)g_obj_af27a0)->FUN_00497d30(
            g_player_str_add204,
            ((PlayerCallees *)d4)->FUN_0072f7b0_stun(
                2, &m_fieldbb0, &flag, *((PlayerCallees *)&m_component164)->FUN_00716a90(&id)));
    }
}

void Player::vfunc_70(int arg)
{
    if (!((PlayerCallees *)g_obj_af27a0)->FUN_00717710())
        return;
    if (!m_owner)
        return;
    PlayerList70 *list = (PlayerList70 *)PlayerDynamicCast(
        ((PlayerCallees *)m_owner)->FUN_00720fa0(0x12), 0, &g_rtti_ab963c, &g_rtti_abba84, 0);
    if (!list)
        return;
    for (unsigned i = 0; i < list->Count(); ++i) {
        PlayerList70Item *item = list->Get(i);
        if (item && item->m_field10 == 5) {
            void *sub = PlayerDynamicCast(item->m_fieldc4, 0, &g_rtti_ab9838, &g_rtti_ab99d4, 0);
            if (sub)
                ((PlayerCallees *)sub)->FUN_005950e0(arg);
        }
    }
}

void Player::vfunc_33(char flag, PlayerMsg33 *msg)
{
    if (((PlayerCallees *)g_obj_af27a0)->FUN_00717710()) {
        ((void (__thiscall *)(Player *, PlayerMsg33 *))vptr[0x20])(this, msg);
        return;
    }
    float f1 = msg->m_field14;
    PlayerStr33 *s = msg->m_field08;
    PlayerVec3 v1 = msg->m_vec50;
    PlayerVec3 v2 = msg->m_vec5c;
    const char *str;
    if (s == msg->m_field0c)
        str = g_empty_str_9ce2eb;
    else if (s->m_cap <= 0x10)
        str = s->m_buf;
    else
        str = s->m_ptr;
    void *d4 = m_owner->m_fieldd4;
    ((PlayerCallees *)g_obj_af27a0)->FUN_004f3090(
        g_player_str_add040,
        ((PlayerCallees *)d4)->FUN_0072f7b0_33(2, &flag, &f1, &v1, &v2, &str, g_player_16b_adcce8));
}
