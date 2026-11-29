/* w2: virtual-dispatch tail thunks.
 *
 * Bodies:
 *   mov (%ecx),%eax ; mov OFF(%eax),%edx ; jmp *%edx   (7 bytes)
 *   mov (%ecx),%eax ; jmp *OFF(%eax)                   (8 bytes)
 * i.e. a forwarder to a vtable slot.  Written as a C++ __thiscall call so the
 * receiver stays in ECX and the tail jump is the only code emitted.
 * The unit names are vtable-slot guesses, so the symbol is the plain
 * FUN_ name (extern "C").
 */

typedef void (__thiscall *Fn)(void *);

extern "C" void __fastcall FUN_00582a60(void *self, int unused)
{
    (*(Fn *)(*(char **)self + 0x40))(self);
}

extern "C" void __fastcall FUN_005eb070(void *self, int unused)
{
    (*(Fn *)(*(char **)self + 0x64))(self);
}

extern "C" void __fastcall FUN_00763410(void *self, int unused)
{
    (*(Fn *)(*(char **)self + 0x3c))(self);
}

