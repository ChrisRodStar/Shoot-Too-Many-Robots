struct FlagObject { void **vtable; unsigned pad[6]; unsigned flags; };
typedef void (__thiscall *FlagSetter)(FlagObject *, unsigned);
extern "C" void __fastcall FUN_00520230(FlagObject *self, int unused, unsigned value)
{
    ((FlagSetter)self->vtable[17])(self, (self->flags & ~56u) | (value << 3));
}
