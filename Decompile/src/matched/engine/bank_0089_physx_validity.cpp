// Slot 2 of these PhysX descriptor vtables reports whether the
// descriptor-specific validation routine returned success (zero).
struct ForceFieldBoxDescriptor {
    int validationError();
};

struct ForceFieldCapsuleDescriptor {
    int validationError();
};

struct SphericalJointDescriptor {
    int validationError();
};

struct PulleyJointDescriptor {
    int validationError();
};

struct RevoluteJointDescriptor {
    int validationError();
};

struct DistanceJointDescriptor {
    int validationError();
};

extern "C" int __fastcall FUN_008c8190(ForceFieldBoxDescriptor *self)
{
    return self->validationError() == 0;
}

extern "C" int __fastcall FUN_008c8360(ForceFieldCapsuleDescriptor *self)
{
    return self->validationError() == 0;
}

extern "C" int __fastcall FUN_008c87d0(SphericalJointDescriptor *self)
{
    return self->validationError() == 0;
}

extern "C" int __fastcall FUN_008c8970(PulleyJointDescriptor *self)
{
    return self->validationError() == 0;
}

extern "C" int __fastcall FUN_008c8c60(RevoluteJointDescriptor *self)
{
    return self->validationError() == 0;
}

extern "C" int __fastcall FUN_008c8c70(DistanceJointDescriptor *self)
{
    return self->validationError() == 0;
}
