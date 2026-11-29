typedef struct { int pad[4]; int field; } FieldRecord;
void __fastcall FUN_006ceef0(FieldRecord *self, int unused, int value)
{
    self->field = value;
}
