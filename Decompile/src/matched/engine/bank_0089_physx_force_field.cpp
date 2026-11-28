// Preserve the original constructor and default-reset store order.

extern "C" const void * const NxForceFieldShapeDescVtable[];

struct ForceFieldShapePose {
    volatile float rotation[3][3];
    volatile float translation[3];

    __forceinline void setRotationIdentity()
    {
        rotation[2][2] = rotation[1][1] = rotation[0][0] = 1.0f;
        rotation[2][1] = rotation[2][0] = rotation[1][2] =
            rotation[1][0] = rotation[0][2] = rotation[0][1] = 0.0f;
    }
};

struct ForceFieldShapeDefaults {
    const void * const *vtable;
    unsigned int type;
    ForceFieldShapePose pose;
    volatile unsigned int field38;
    volatile unsigned int field3c;

    void initialize(unsigned int shapeType);
};

extern "C" ForceFieldShapeDefaults *__fastcall FUN_008c8060(
    ForceFieldShapeDefaults *self, int, unsigned int type)
{
    self->type = type;
    self->vtable = NxForceFieldShapeDescVtable;
    self->pose.translation[0] = self->pose.translation[1] =
        self->pose.translation[2] = 0.0f;
    self->pose.setRotationIdentity();
    self->pose.setRotationIdentity();
    self->pose.translation[0] = self->pose.translation[1] =
        self->pose.translation[2] = 0.0f;
    self->field38 = self->field3c = 0;
    return self;
}

extern "C" const void * const NxConvexForceFieldShapeDescVtable[];

struct ConvexForceFieldDefaults {
    ForceFieldShapeDefaults shape;
    void *volatile mesh;
};

extern "C" ConvexForceFieldDefaults *__fastcall FUN_008c8370(ConvexForceFieldDefaults *self)
{
    self->shape.initialize(5);
    self->shape.vtable = NxConvexForceFieldShapeDescVtable;
    ForceFieldShapeDefaults &shape = self->shape;
    shape.pose.rotation[0][0] = 1.0f;
    shape.pose.rotation[2][1] = shape.pose.rotation[2][0] =
        shape.pose.rotation[1][2] = shape.pose.rotation[1][0] =
        shape.pose.rotation[0][2] = shape.pose.rotation[0][1] = 0.0f;
    shape.pose.rotation[2][2] = shape.pose.rotation[1][1] = 1.0f;
    shape.pose.translation[0] = shape.pose.translation[1] =
        shape.pose.translation[2] = 0.0f;
    shape.field38 = shape.field3c = 0;
    self->mesh = 0;
    return self;
}
