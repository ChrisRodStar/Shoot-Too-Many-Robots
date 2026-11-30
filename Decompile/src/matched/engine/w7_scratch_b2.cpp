extern "C" void __fastcall FUN_0080a820(char *self);
extern "C" bool __fastcall FUN_007ef2a0(char *self, int unused)
{
    (void)unused;
    *(int *)(self + 0x10) -= (int)self;
    FUN_0080a820(self);
    return true;
}
