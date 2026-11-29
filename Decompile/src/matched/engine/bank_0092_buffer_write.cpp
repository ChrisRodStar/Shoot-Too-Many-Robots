struct WriteBuffer { void **vtable; };
typedef void (__thiscall *BufferWrite)(WriteBuffer *, void *, unsigned);
extern "C" WriteBuffer * __fastcall FUN_008e5980(WriteBuffer *self, int unused, int value)
{
    ((BufferWrite)self->vtable[12])(self, &value, 4);
    return self;
}
