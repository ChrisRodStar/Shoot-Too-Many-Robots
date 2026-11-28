// PhysX record layout conversions, buffer cleanup, and geometry checks.

#include <math.h>
#include <stdlib.h>

struct CompactRecord {
    unsigned int words[5];
};

struct WideCompactRecord {
    unsigned int words[7];
};

struct ExpandedRecord {
    unsigned int words[9];
};

struct ConversionContext {
    void expandA(ExpandedRecord *destination, const CompactRecord *source);
    void compactA(CompactRecord *destination, const ExpandedRecord *source);
    void expandB(ExpandedRecord *destination, const WideCompactRecord *source);
    void compactB(WideCompactRecord *destination, const ExpandedRecord *source);
};

struct PackedRecord {
    unsigned int words[3];
};

struct Vector3 {
    float x;
    float y;
    float z;
};

struct BufferRange {
    void *begin;
    void *end;
    void *capacityEnd;
};

struct BufferGroup3 {
    unsigned int header[2];
    BufferRange first;
    BufferRange second;
    unsigned int reserved[2];
    BufferRange third;
};

struct BufferGroup4 {
    BufferRange first;
    BufferRange second;
    unsigned int reserved[4];
    BufferRange third;
    BufferRange fourth;
};

struct BufferGroupWithFlags {
    unsigned int header[2];
    BufferRange first;
    BufferRange second;
    unsigned int flags;
    BufferRange third;
    BufferRange fourth;
};

__forceinline void clearRange(BufferRange &range)
{
    if (range.begin != 0)
        free(range.begin);
    range.begin = 0;
    range.end = 0;
    range.capacityEnd = 0;
}

extern "C" void __fastcall FUN_008b5910(ExpandedRecord *destination, int, const CompactRecord *source, ConversionContext *context)
{
    destination->words[2] = source->words[4];
    destination->words[3] = source->words[0];
    context->expandA(destination, source);
}

extern "C" void __fastcall FUN_008b5930(const ExpandedRecord *source, int, CompactRecord *destination, ConversionContext *context)
{
    destination->words[4] = source->words[2];
    destination->words[0] = source->words[3];
    context->compactA(destination, source);
}

extern "C" void __fastcall FUN_008b6270(ExpandedRecord *destination, int, const WideCompactRecord *source, ConversionContext *context)
{
    destination->words[8] = source->words[6];
    context->expandB(destination, source);
}

extern "C" void __fastcall FUN_008b6290(const ExpandedRecord *source, int, WideCompactRecord *destination, ConversionContext *context)
{
    destination->words[6] = source->words[8];
    context->compactB(destination, source);
}

extern "C" void __fastcall FUN_008b6bd0(PackedRecord *destination, int, const PackedRecord *source, void *)
{
    destination->words[0] = source->words[0];
    destination->words[1] = source->words[1];
    destination->words[2] = source->words[2];
}

extern "C" void __fastcall FUN_008ba4c0(BufferGroup3 *self)
{
    clearRange(self->third);
    clearRange(self->second);
    clearRange(self->first);
}

extern "C" void __fastcall FUN_008bb270(BufferGroup4 *self)
{
    clearRange(self->fourth);
    clearRange(self->third);
    clearRange(self->second);
    clearRange(self->first);
}

extern "C" void __fastcall FUN_008beb40(BufferGroupWithFlags *self)
{
    clearRange(self->fourth);
    clearRange(self->third);
    clearRange(self->second);
    clearRange(self->first);
}

extern "C" int __fastcall FUN_008c8db0(const Vector3 *vector)
{
    if (vector->x == 0.0f && vector->y == 0.0f && vector->z == 0.0f)
        return 1;
    return 0;
}

extern "C" int __cdecl FUN_008c9570(float first, float second)
{
    first -= second;
    first = fabsf(first);
    return first < 0.00001f;
}
