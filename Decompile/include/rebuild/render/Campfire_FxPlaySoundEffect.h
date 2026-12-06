#pragma once

#include "rebuild/game/IntegerProperty.h"
#include "rebuild/game/SoundEvent.h"

/* Campfire_FxPlaySoundEffect: Campfire sound-effect FX node.
 *
 * RTTI evidence: 0x009ece1c (15 vtable slots). The hierarchy lists the
 * Component and FxComponentBase bases; the destructor restores the primary
 * base vtable 0x009eba28.
 *
 * Provenance:
 *   slot 0   vfunc_00  scalar deleting destructor
 *   slot 1   vfunc_01  returns "PlaySoundEffect"
 *   slot 2   vfunc_02  compares the properties at +0x64 and +0x3c, stores a
 *                      value at +0x128, stops the event and refreshes the node
 *   slot 3   vfunc_03  drives the event's paused/3D state
 *   slot 4   vfunc_04  no-op taking 1 int argument
 *   slot 5   vfunc_05  stops and restarts the event around the world listener
 *   slot 6   vfunc_06  tests the property at +0x8c, then stops the event
 *   slot 7   vfunc_07  returns false taking 2 int arguments
 *   slot 8   vfunc_08  no-op taking 0 arguments
 *   slot 9   vfunc_09  tail-calls the event's setPaused()
 *   slot 10  vfunc_10  no-op taking 1 int argument
 *   slot 11  vfunc_11  no-op taking 1 int argument
 *   slot 12  vfunc_12  no-op taking 1 int argument
 *   slot 13  vfunc_13  inherited empty body (0x005eb5a0)
 *   slot 14  vfunc_14  rebuilds the event name from the property at +0x3c
 *
 * Layout evidence:
 *   the destructor at 0x005bfb50 destroys six IntegerProperty members at
 *   +0x014, +0x03c, +0x064, +0x08c, +0x0b4 and +0x0dc, reads the pointer at
 *   +0x104, destroys the SoundEvent at +0x108, and vfunc_02 writes the int
 *   at +0x128
 */
class Campfire_FxPlaySoundEffect {
public:
    virtual ~Campfire_FxPlaySoundEffect();
    virtual const char *vfunc_01();
    virtual bool vfunc_02(const char *name);
    virtual void vfunc_03(int param1);
    virtual void vfunc_04(int param1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int param1, int param2);
    virtual void vfunc_08();
    virtual void vfunc_09(bool param1);
    virtual void vfunc_10(int param1);
    virtual void vfunc_11(int param1);
    virtual void vfunc_12(int param1);
    virtual void vfunc_13();
    virtual void vfunc_14(int param1);

    bool createEvent();
    bool get3DAttributes(float *position, float *velocity);

    unsigned char m_unknown_004[0x10];         /* +0x004..+0x013 */
    IntegerProperty m_unknown_014Property;     /* +0x014 */
    IntegerProperty m_unknown_03cProperty;     /* +0x03c */
    IntegerProperty m_unknown_064Property;     /* +0x064 */
    IntegerProperty m_unknown_08cProperty;     /* +0x08c */
    IntegerProperty m_unknown_0b4Property;     /* +0x0b4 */
    IntegerProperty m_unknown_0dcProperty;     /* +0x0dc */
    void *m_unknown_104;                       /* +0x104 */
    SoundEvent m_soundEvent;                   /* +0x108 */
    int m_unknown_128;                         /* +0x128 */
};
