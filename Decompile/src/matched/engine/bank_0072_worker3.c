/* Field-copy and pointer-relative adjustment helpers. */
typedef struct { int pad[4]; int value; } CopyRecord;
typedef struct { unsigned pad; unsigned clear; unsigned pad2[3]; unsigned value; } OffsetRecord;

unsigned char FUN_007d33b0(CopyRecord *source, CopyRecord *destination)
{
    destination->value = source->value;
    return 1;
}

unsigned char FUN_007d4050(OffsetRecord *record)
{
    record->value += (unsigned)record;
    record->clear = 0;
    return 1;
}

unsigned char FUN_007d4070(OffsetRecord *record)
{
    record->value -= (unsigned)record;
    return 1;
}
