#pragma once

/* Recovered layout for AerialPatrolRobot from 0x0056aab0, 0x0056aae0, 0x0056af70:
 *   +0x004: AerialPatrolOwner* m_owner
 *   +0x074: int m_state74
 *   +0x2ac: unsigned int m_flags2ac
 */

struct AerialPatrolOwner {
    unsigned char pad_00[0xbc];
    void* m_subBC;
};

struct AerialPatrolNetManager {
    bool IsServer();
};

extern AerialPatrolNetManager* g_aerialNetManager;

class AerialPatrolRobot {
public:
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011();
    virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
    virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
    virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035();
    virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
    virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
    virtual void v048(); virtual void v049(); virtual void v050(); virtual void v051();
    virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055();
    virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059();
    virtual void v060(); virtual void v061(); virtual void v062();
    virtual void vfunc_63(int state, float blend);

    void BaseSetState(int state, float blend);
    void BaseVfunc133();
    void Helper56AA20();

    void vfunc_133();
    void vfunc_134();

    AerialPatrolOwner* m_owner;
    unsigned char m_pad_008[0x6c];
    int m_state74;
    unsigned char m_pad_078[0x234];
    unsigned int m_flags2ac;
};
