typedef void (__thiscall *DispatchMethod3)(void *);
extern "C" void __fastcall FUN_00753880(char *self, int unused)
{
    void *target = *(void **)(self - 36);
    ((DispatchMethod3)(*(void ***)target)[3])(target);
}
