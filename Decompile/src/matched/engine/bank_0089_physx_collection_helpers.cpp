#include <float.h>

struct PhysicsCollectionDefaults {
    unsigned int header[4];
    unsigned int field10;
    unsigned int field14;
    unsigned int field18;
    unsigned int fields[28];
    unsigned int tail[4];
};

extern "C" PhysicsCollectionDefaults *__fastcall FUN_008bfc80(PhysicsCollectionDefaults *self)
{
    self->field10 = 0x10000;
    self->field14 = 0x100;
    self->field18 = 0x800;
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->fields[6] = 0;
    self->fields[7] = 0;
    self->fields[8] = 0;
    self->fields[9] = 0;
    self->fields[10] = 0;
    self->fields[11] = 0;
    self->fields[12] = 0;
    self->fields[13] = 0;
    self->fields[14] = 0;
    self->fields[15] = 0;
    self->fields[16] = 0;
    self->fields[17] = 0;
    self->fields[18] = 0;
    self->fields[19] = 0;
    self->fields[20] = 0;
    self->fields[21] = 0;
    self->fields[22] = 0;
    self->fields[23] = 0;
    self->fields[24] = 0;
    self->fields[25] = 0;
    self->fields[26] = 0;
    self->fields[27] = 0;
    self->header[0] = 0;
    self->header[1] = 0;
    self->header[2] = 0;
    self->header[3] = 0;
    self->tail[0] = 0;
    self->tail[1] = 0;
    self->tail[2] = 0;
    self->tail[3] = 0;
    return self;
}

struct CapsuleDimensions {
    unsigned int header[0x40 / 4];
    float radius;
    float height;
};

extern "C" int __fastcall FUN_008c82d0(const CapsuleDimensions *self)
{
    float value = self->radius;
    if (_fpclass(value) & (_FPCLASS_SNAN | _FPCLASS_QNAN | _FPCLASS_NINF | _FPCLASS_PINF))
        return 1;
    if (self->radius <= 0.0f)
        return 2;
    value = self->height;
    if (_fpclass(value) & (_FPCLASS_SNAN | _FPCLASS_QNAN | _FPCLASS_NINF | _FPCLASS_PINF))
        return 3;
    if (self->height <= 0.0f)
        return 4;
    return 0;
}

struct DistanceSpring {
    float spring;
    float damper;
    float targetValue;

    bool isValid();
};

struct DistanceJointLimits {
    unsigned int base[0x74 / 4];
    float maximum;
    float minimum;
    DistanceSpring spring;
    unsigned int flags;

    int validateBase();
};

extern "C" int __fastcall FUN_008c8840(DistanceJointLimits *self)
{
    if (self->maximum < 0.0f)
        return 1;
    if (self->minimum < 0.0f)
        return 2;
    if (self->minimum > self->maximum && self->flags == 3)
        return 3;
    if (!self->spring.isValid())
        return 5;
    return 6 * self->validateBase();
}
