#pragma once

/* Recovered layout for GroundRobot from 0x0055f220 and 0x0055ef50:
 *   +0x05d: unsigned char m_flag5d
 *   +0x0b8: unsigned char m_flagB8
 *   +0x27c: GroundRobotSub27C* m_obj27c
 *   +0x34e: unsigned char m_flag34e
 *   +0x352: unsigned short m_id352
 *   +0x354: unsigned short m_id354
 */

struct GroundRobotDamageInfo {
    unsigned char pad_00[0x14];
    float m_amount14;
};

class GroundRobotSub27C {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual bool vfunc_22();
};

class GroundRobot {
public:
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011();
    virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
    virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
    virtual void vfunc_32(GroundRobotDamageInfo* info);
    virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036();
    virtual void v037(); virtual void v038(); virtual void v039(); virtual void v040();
    virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044();
    virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048();
    virtual void v049(); virtual void v050(); virtual void v051(); virtual void v052();
    virtual void v053(); virtual void v054(); virtual void v055(); virtual void v056();
    virtual void v057(); virtual void v058(); virtual void v059(); virtual void v060();
    virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064();
    virtual void v065(); virtual void v066(); virtual void v067();
    virtual void vfunc_68(unsigned short a, unsigned short b);
    virtual void v069(); virtual void v070(); virtual void v071(); virtual void v072();
    virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076();
    virtual void v077(); virtual void v078(); virtual void v079(); virtual void v080();
    virtual void v081();
    virtual unsigned int vfunc_82();
    virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086();
    virtual void v087(); virtual void v088(); virtual void v089(); virtual void v090();
    virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094();
    virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098();
    virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102();
    virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106();
    virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110();
    virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118();
    virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122();
    virtual void v123();
    virtual bool vfunc_124();

    void BaseOnDamage(GroundRobotDamageInfo* info);
    unsigned int BaseGetFlags();

    unsigned char m_pad_004[0x59];
    unsigned char m_flag5d;
    unsigned char m_pad_05e[0x5a];
    unsigned char m_flagB8;
    unsigned char m_pad_0b9[0x1c3];
    GroundRobotSub27C* m_obj27c;
    unsigned char m_pad_280[0xce];
    unsigned char m_flag34e;
    unsigned char m_pad_34f[0x03];
    unsigned short m_id352;
    unsigned short m_id354;
};
