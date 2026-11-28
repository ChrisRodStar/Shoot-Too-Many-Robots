// PhysX descriptor and export-record helpers. Names of recovered fields
// describe their observed role; header storage preserves their original offsets.

#include <stdlib.h>

struct ExportControlBlock { unsigned int words[9]; };

struct ExportRecord15 { unsigned int words[15]; };

struct ExportRecord16 { unsigned int words[16]; };

struct ExportRecord8 { unsigned int words[8]; };

struct FloatExportRecord {
    unsigned int words[11];
    unsigned int type;
    volatile float coefficients[5];
    volatile unsigned int flags;
};

struct IndexedExportRecord {
    unsigned int header[4];
    unsigned int range[3];
    volatile float values[3];
    unsigned int tail[2];
};

struct ScalarExportRecord {
    unsigned int header[8];
    unsigned int reference[2];
    unsigned int fields[7];
    volatile float value;
    unsigned int tail[2];
};

struct BufferRange {
    void *begin;
    void *end;
    void *capacityEnd;
};

struct ExportBufferAt04 {
    unsigned int header;
    BufferRange buffer;
};

struct ExportBufferAt10 {
    unsigned int header[4];
    BufferRange buffer;
};

struct ExportBufferAt150 {
    unsigned int header[0x150 / 4];
    BufferRange buffer;
};

extern "C" const void * const EffectorVtable[];
extern "C" const void * const ForceFieldShapeVtable[];
extern "C" void __cdecl ReleaseDescriptor(void *descriptor);

struct DescriptorHeader {
    const void * const *vtable;
};

extern "C" const void * const NxuPhysicsInstantiatorVtable[];
struct PhysicsInstantiator {
    const void * const *vtable;
    void *context;
    unsigned int state;
    unsigned int flags;
};

extern "C" const void * const NxPointInPlaneJointVtable[];
extern "C" const void * const NxPointOnLineJointVtable[];
extern "C" const void * const NxPrismaticJointVtable[];
extern "C" const void * const NxCylindricalJointVtable[];

struct JointDescriptor {
    const void * const *vtable;
    unsigned int type;
    void setToDefault();
};

struct ExportJointDescriptor {
    unsigned int base[0x90 / 4];
    unsigned int type;
    unsigned int field94;
    unsigned int flags;

    void initializeBase();
};

struct JointDefaultsScratch {
    unsigned int storage[0x74 / 4];
    void setToDefault();
};

template <unsigned int Type>
__forceinline ExportJointDescriptor *initializeExportJoint(ExportJointDescriptor *self)
{
    self->initializeBase();
    JointDefaultsScratch defaults;
    defaults.setToDefault();
    defaults.setToDefault();
    self->type = Type;
    self->flags = 0;
    return self;
}

struct ShapeExportRecord {
    unsigned int base[0x3c / 4];
    unsigned int type;
    union {
        volatile float dimensions[3];
        unsigned int data[3];
    };
    unsigned int flags;

    void initializeBase();
};

template <unsigned int Words>
struct ForceFieldDefaultsScratch {
    unsigned int storage[Words];
    void initialize(int type);
};

struct ExportJointFields {
    unsigned int base[0x6c / 4];
    unsigned int type;
    union {
        volatile float scalars[4];
        unsigned int words[4];
    };
    unsigned int flags;

    void initializeBase();
};

struct JointDefaults3 {
    unsigned int base[0x6c / 4];
    float x;
    float y;
    union {
        float z;
        unsigned int mode;
    };

    void initialize();
};

template <unsigned int Words>
struct ExportJointScratch {
    unsigned int base[Words];
    void initialize();
};

struct FloatControlRecord {
    unsigned int prefix[5];
    volatile float coefficients[15];
    volatile unsigned int flags;
};

extern "C" ExportControlBlock *__fastcall FUN_008b44f0(ExportControlBlock *self)
{
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    self->words[3] = 1;
    self->words[4] = 0;
    self->words[5] = 0;
    self->words[6] = 0;
    self->words[7] = 0;
    self->words[8] = 0;
    return self;
}

extern "C" ExportRecord15 *__fastcall FUN_008ba480(ExportRecord15 *self)
{
    self->words[2] = 0;
    self->words[3] = 0;
    self->words[4] = 0;
    self->words[5] = 0;
    self->words[6] = 0;
    self->words[7] = 0;
    self->words[10] = 0;
    self->words[11] = 0;
    self->words[12] = 0;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[8] = 0;
    self->words[9] = 0;
    self->words[13] = 0;
    self->words[14] = 0;
    return self;
}

extern "C" ExportRecord16 *__fastcall FUN_008beb00(ExportRecord16 *self)
{
    self->words[2] = 0;
    self->words[3] = 0;
    self->words[4] = 0;
    self->words[5] = 0;
    self->words[6] = 0;
    self->words[7] = 0;
    self->words[9] = 0;
    self->words[10] = 0;
    self->words[11] = 0;
    self->words[12] = 0;
    self->words[13] = 0;
    self->words[14] = 0;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[8] = 0;
    self->words[15] = 0;
    return self;
}

extern "C" ExportRecord8 *__fastcall FUN_008c0210(ExportRecord8 *self)
{
    self->words[4] = 0;
    self->words[5] = 0;
    self->words[6] = 0;
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    self->words[3] = 0;
    self->words[7] = 0;
    return self;
}

extern "C" FloatExportRecord *__fastcall FUN_008baa50(FloatExportRecord *self)
{
    self->words[0] = 0;
    self->words[1] = 0;
    self->words[2] = 0;
    self->words[3] = 0;
    self->words[4] = 0;
    self->words[5] = 0;
    self->words[6] = 0;
    self->words[7] = 0;
    self->words[8] = 0;
    self->words[9] = 0;
    self->words[10] = 0;
    self->type = 0x6c;
    self->coefficients[0] = 0.0f;
    self->coefficients[1] = 0.0f;
    self->coefficients[2] = 0.0f;
    self->flags = 0;
    self->coefficients[3] = 0.0f;
    self->coefficients[4] = 0.0f;
    return self;
}

extern "C" IndexedExportRecord *__fastcall FUN_008baf90(IndexedExportRecord *self)
{
    self->range[0] = 0;
    self->range[1] = 0;
    self->range[2] = 0;
    self->values[0] = 0.0f;
    self->values[1] = 0.0f;
    self->header[0] = 0;
    self->values[2] = 0.0f;
    self->header[1] = 0;
    self->header[2] = 0;
    self->header[3] = 0;
    self->tail[0] = 0;
    self->tail[1] = 0;
    return self;
}

extern "C" ScalarExportRecord *__fastcall FUN_008bb220(ScalarExportRecord *self)
{
    self->header[0] = 0;
    self->header[1] = 0;
    self->header[2] = 0;
    self->header[3] = 0;
    self->header[4] = 0;
    self->header[5] = 0;
    self->header[6] = 0;
    self->header[7] = 0;
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->value = 0.0f;
    self->reference[0] = 0;
    self->reference[1] = 0;
    self->fields[6] = 0;
    self->tail[0] = 0;
    self->tail[1] = 0;
    return self;
}

extern "C" void __fastcall FUN_008bafc0(ExportBufferAt10 *self)
{
    if (self->buffer.begin != 0)
        free(self->buffer.begin);
    self->buffer.begin = 0;
    self->buffer.end = 0;
    self->buffer.capacityEnd = 0;
}

extern "C" void __fastcall FUN_008c8c80(ExportBufferAt04 *self)
{
    if (self->buffer.begin != 0)
        free(self->buffer.begin);
    self->buffer.begin = 0;
    self->buffer.end = 0;
    self->buffer.capacityEnd = 0;
}

extern "C" void __fastcall FUN_008c8cf0(ExportBufferAt150 *self)
{
    if (self->buffer.begin != 0)
        free(self->buffer.begin);
    self->buffer.begin = 0;
    self->buffer.end = 0;
    self->buffer.capacityEnd = 0;
}

extern "C" DescriptorHeader *__fastcall FUN_008c8040(DescriptorHeader *self, int, unsigned char flags)
{
    self->vtable = EffectorVtable;
    if (flags & 1)
        ReleaseDescriptor(self);
    return self;
}

extern "C" DescriptorHeader *__fastcall FUN_008c81a0(DescriptorHeader *self, int, unsigned char flags)
{
    self->vtable = ForceFieldShapeVtable;
    if (flags & 1)
        ReleaseDescriptor(self);
    return self;
}

extern "C" PhysicsInstantiator *__fastcall FUN_008c9520(PhysicsInstantiator *self, int, void *context)
{
    self->context = context;
    self->vtable = NxuPhysicsInstantiatorVtable;
    self->state = 0;
    self->flags = 0;
    return self;
}

extern "C" void __fastcall FUN_008c9560(PhysicsInstantiator *self)
{
    self->vtable = NxuPhysicsInstantiatorVtable;
}

extern "C" JointDescriptor *__fastcall FUN_008c83e0(JointDescriptor *self)
{
    self->type = 5;
    self->setToDefault();
    self->vtable = NxPointInPlaneJointVtable;
    self->setToDefault();
    return self;
}

extern "C" JointDescriptor *__fastcall FUN_008c8400(JointDescriptor *self)
{
    self->type = 4;
    self->setToDefault();
    self->vtable = NxPointOnLineJointVtable;
    self->setToDefault();
    return self;
}

extern "C" JointDescriptor *__fastcall FUN_008c8600(JointDescriptor *self)
{
    self->type = 0;
    self->setToDefault();
    self->vtable = NxPrismaticJointVtable;
    self->setToDefault();
    return self;
}

extern "C" JointDescriptor *__fastcall FUN_008c8620(JointDescriptor *self)
{
    self->type = 2;
    self->setToDefault();
    self->vtable = NxCylindricalJointVtable;
    self->setToDefault();
    return self;
}

extern "C" ExportJointDescriptor *__fastcall FUN_008bbc80(ExportJointDescriptor *self)
{
    return initializeExportJoint<0x2e>(self);
}

extern "C" ExportJointDescriptor *__fastcall FUN_008bca60(ExportJointDescriptor *self)
{
    return initializeExportJoint<0x37>(self);
}

extern "C" ExportJointDescriptor *__fastcall FUN_008bcba0(ExportJointDescriptor *self)
{
    return initializeExportJoint<0x38>(self);
}

extern "C" ExportJointDescriptor *__fastcall FUN_008bcce0(ExportJointDescriptor *self)
{
    return initializeExportJoint<0x39>(self);
}

extern "C" ExportJointDescriptor *__fastcall FUN_008bce20(ExportJointDescriptor *self)
{
    return initializeExportJoint<0x3a>(self);
}

extern "C" ShapeExportRecord *__fastcall FUN_008b9a60(ShapeExportRecord *self)
{
    self->initializeBase();
    ForceFieldDefaultsScratch<0x44 / 4> defaults;
    defaults.initialize(1);
    self->dimensions[0] = 1.0f;
    self->type = 0x55;
    self->data[1] = 0;
    return self;
}

extern "C" ShapeExportRecord *__fastcall FUN_008b9b30(ShapeExportRecord *self)
{
    self->initializeBase();
    ForceFieldDefaultsScratch<0x48 / 4> defaults;
    defaults.initialize(3);
    self->dimensions[0] = 1.0f;
    self->type = 0x56;
    self->dimensions[1] = 1.0f;
    self->data[2] = 0;
    return self;
}

extern "C" ShapeExportRecord *__fastcall FUN_008b9c40(ShapeExportRecord *self)
{
    self->initializeBase();
    ForceFieldDefaultsScratch<0x44 / 4> defaults;
    defaults.initialize(5);
    self->data[0] = 0;
    self->data[1] = 0;
    self->type = 0x57;
    return self;
}

extern "C" ExportJointFields *__fastcall FUN_008b7e80(ExportJointFields *self)
{
    self->initializeBase();
    ExportJointScratch<0x70 / 4> defaults;
    defaults.initialize();
    defaults.initialize();
    self->scalars[0] = 1.0f;
    self->type = 0x23;
    self->words[1] = 0;
    return self;
}

extern "C" ExportJointFields *__fastcall FUN_008b7f70(ExportJointFields *self)
{
    self->initializeBase();
    JointDefaults3 defaults;
    defaults.initialize();
    self->scalars[0] = defaults.x;
    self->scalars[1] = defaults.y;
    self->words[2] = defaults.mode;
    self->type = 0x24;
    self->words[3] = 0;
    return self;
}

extern "C" ExportJointFields *__fastcall FUN_008b8130(ExportJointFields *self)
{
    self->initializeBase();
    ExportJointScratch<0x74 / 4> defaults;
    defaults.initialize();
    self->words[0] = 0;
    self->words[2] = 0;
    self->words[1] = 1;
    self->type = 0x26;
    return self;
}

extern "C" FloatControlRecord *__fastcall FUN_008ba140(FloatControlRecord *self)
{
    self->prefix[0] = 0;
    self->prefix[1] = 0;
    self->prefix[2] = 0;
    self->prefix[3] = 0;
    self->prefix[4] = 0;
    self->coefficients[0] = 0.0f;
    self->coefficients[1] = 0.0f;
    self->coefficients[2] = 0.0f;
    self->coefficients[3] = 0.0f;
    self->coefficients[4] = 0.0f;
    self->coefficients[5] = 0.0f;
    self->flags = 0;
    self->coefficients[6] = 0.0f;
    self->coefficients[7] = 0.0f;
    self->coefficients[8] = 0.0f;
    self->coefficients[9] = 0.0f;
    self->coefficients[10] = 0.0f;
    self->coefficients[11] = 0.0f;
    self->coefficients[12] = 0.0f;
    self->coefficients[13] = 0.0f;
    self->coefficients[14] = 0.0f;
    return self;
}
