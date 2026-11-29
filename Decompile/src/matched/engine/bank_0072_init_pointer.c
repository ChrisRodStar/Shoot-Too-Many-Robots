typedef struct { int pad[5]; void *ptr; char pad2[8]; } PointerRecord;
unsigned char FUN_007d34f0(PointerRecord *record)
{
    record->ptr = (char *)record + 32;
    return 1;
}
