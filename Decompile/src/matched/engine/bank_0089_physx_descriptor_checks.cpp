// PhysX descriptor validation helpers. Unknown fields retain their offsets.

struct CheckedVector3 {
    float x;
    float y;
    float z;
    bool isFinite();
};

struct BoxDescriptorDimensions {
    unsigned int base[0x40 / 4];
    CheckedVector3 dimensions;
};

extern "C" int __fastcall FUN_008c8130(BoxDescriptorDimensions *self)
{
    CheckedVector3 &dimensions = self->dimensions;
    if (!dimensions.isFinite())
        return 1;
    if (dimensions.x < 0.0f)
        return 2;
    if (self->dimensions.y < 0.0f)
        return 3;
    if (self->dimensions.z < 0.0f)
        return 4;
    return 0;
}

struct LimitParameters {
    float value;
    float restitution;
    float hardness;
};

struct JointLimits {
    LimitParameters low;
    LimitParameters high;

    bool isValid();
};

struct MotorParameters {
    float velocity;
    float maximumForce;
    unsigned int flags;

    bool isValid();
};

struct RevoluteDescriptor {
    unsigned int base[0x74 / 4];
    JointLimits limits;
    unsigned int field8c;
    float springField90;
    float field94;
    MotorParameters motor;
    float projectionDistance;
    float projectionAngle;

    int validateBase();
};

extern "C" int __fastcall FUN_008c8580(RevoluteDescriptor *self)
{
    if (self->projectionDistance < 0.0f)
        return 1;
    if (self->projectionAngle < 0.02f)
        return 2;
    if (!self->limits.isValid())
        return 3;
    if (self->springField90 < 0.0f)
        return 4;
    if (!self->motor.isValid())
        return 5;
    return 6 * self->validateBase();
}
