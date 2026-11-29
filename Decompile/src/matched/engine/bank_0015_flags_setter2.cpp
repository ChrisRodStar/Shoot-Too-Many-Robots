struct FlagObject2 { void **vtable; unsigned pad[6]; unsigned flags; };
typedef void (__thiscall *FlagSetter2)(FlagObject2 *, unsigned);
extern "C" void __fastcall FUN_00520260(FlagObject2 *self, int unused, unsigned value)
{
    ((FlagSetter2)self->vtable[17])(self, (self->flags & ~0x1c0u) | (value << 6));
}
