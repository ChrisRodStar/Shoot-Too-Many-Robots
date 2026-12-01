#include "rebuild/Player.h"

/* The operator-delete entry reached from the scalar deleting destructor. */
extern "C" void FreePlayer(void *);

/* Thiscall callees reached through a Player receiver; bound by relocation. */
class PlayerCallees {
 public:
    void FUN_004ef9f0(int a, float b);
    void *FUN_004f1f90();
    void *FUN_0058b920();
    void FUN_004ab410(void *a, void *b);
    bool FUN_00717710();
};

/* Global object pointer at 0x00ad9b58 and the record reached through it. */
extern "C" void *g_global_ptr;
extern "C" void *g_obj_af27a0;

class GlobalHolder {
 public:
    char m_pad00[0x2a4];
    void *m_field2a4;              // +0x2a4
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
    if (m_owner->m_fieldbc) {
        float value = m_owner->m_fieldbc->Get67(index);
        return value;
    }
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
    if (m_owner->m_fieldbc) {
        bool result = m_owner->m_fieldbc->Get69(a, b);
        return result;
    }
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
    if (a == m_field74)
        return;
    m_field70 = m_body->m_field204;
    ((PlayerCallees *)this)->FUN_004ef9f0(a, b);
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
    PlayerOwnerField *o = (PlayerOwnerField *)m_owner->m_fieldd4;
    if (o)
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
