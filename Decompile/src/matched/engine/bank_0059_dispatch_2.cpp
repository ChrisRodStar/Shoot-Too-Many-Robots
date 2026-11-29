typedef void (__thiscall *DispatchMethod2)(void *);
extern "C" void __fastcall FUN_00753870(char *self, int unused)
{
    void *target = *(void **)(self - 36);
    ((DispatchMethod2)(*(void ***)target)[2])(target);
}
