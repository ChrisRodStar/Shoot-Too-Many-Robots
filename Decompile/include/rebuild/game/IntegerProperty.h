#pragma once

/* IntegerProperty: a destructible property object.
 *
 * RTTI evidence: a 1-slot vtable whose slot 0 is IntegerProperty::vfunc_00,
 * the scalar deleting destructor.
 *
 * Proven body: vfunc_00 calls the class destructor, then frees this when
 * flags & 1.
 *
 * Layout evidence:
 *   destructor  0x0078cdf0 unlinks the object and restores its base vtable
 *   GetName     0x0078ce70 returns the property name string
 *   IsSet       0x0078ce50 reports whether a value is present
 *   GetInt      0x0078d980 returns the integer value or a fallback
 *   GetBool     0x0078d9c0 returns whether the integer value is above zero,
 *               or a fallback when absent
 *   GetFloat    0x0078da00 returns the float value or a fallback
 *   size        0x28, from the two adjacent properties at +0x14 and +0x3c
 *               in Campfire_FxColorCorrection
 */
class IntegerProperty {
public:
    virtual ~IntegerProperty();
    virtual void *vfunc_00(unsigned int flags);

    const char *GetName();
    bool IsSet();
    int GetInt(int fallback);
    bool GetBool(bool fallback);
    float GetFloat(float fallback);

    unsigned char m_unknown_004[0x24];         /* +0x004..+0x027 */
};

/* Compares a property's name against a string (0x005b7820). */
bool PropertyNameEquals(IntegerProperty *prop, const char *name);
