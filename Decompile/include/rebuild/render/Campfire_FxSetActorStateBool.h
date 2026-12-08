#pragma once

/* Campfire_FxSetActorStateBool: Campfire FX node that sets a boolean actor state.
 *
 * RTTI evidence: 0x009ecfe4 (19 vtable slots).
 * Provenance:
 *   slot 1   vfunc_01  returns "SetActorState"
 *   slot 2   vfunc_02  returns false taking 1 int argument
 *   slot 3   vfunc_03  no-op taking 1 int argument
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  resolves the target state from the node fields
 *   slot 6   vfunc_06  applies the resolved state when pending
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  no-op taking 1 int argument
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 13  inherited GThread slot
 *   slot 14  inherited GSysAlloc slot
 *   slot 15  vfunc_15  destructor body
 *   slot 16  vfunc_16  forwards the pending state through a target vtable
 *   slot 17  vfunc_17  resets the state to 4 and clears pending
 *   slot 18  vfunc_18  reports whether the state is at most 3
 *
 * Layout evidence:
 *   +0x0b4 nonzero check and +0x0b8 resolved state in vfunc_05/vfunc_06
 *   +0x0bc pending byte in vfunc_05/vfunc_06
 *   +0x0c0 state word in vfunc_16/vfunc_17/vfunc_18
 *   +0x0ec pending byte in vfunc_16/vfunc_17
 */
class ActorStateTarget {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void SetBool(int stateId, unsigned char val);
};

struct ActorStateMgr {
    void *GetActor(unsigned int idx);
};

class Campfire_FxSetActorStateBool {
public:
    virtual ~Campfire_FxSetActorStateBool();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(int param1);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(int param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16(void *param1);
    virtual void vfunc_17();
    virtual int vfunc_18();

    unsigned char m_pad_004[0xb0];
    ActorStateMgr *m_mgrB4;                    /* +0x0b4 */
    unsigned int m_idxB8;                      /* +0x0b8 */
    unsigned char m_activeBC;                  /* +0x0bc */
    unsigned char m_pad_0bd[0x03];
    int m_state;                               /* +0x0c0 */
    unsigned char m_pad_c4[0x28];
    bool m_pending;                            /* +0x0ec */
};
