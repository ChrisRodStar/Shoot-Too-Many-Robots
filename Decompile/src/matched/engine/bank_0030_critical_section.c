__declspec(dllimport) void __stdcall DeleteCriticalSection(void *);
void __fastcall FUN_005e2710(void *self, int unused)
{
    DeleteCriticalSection(self);
}
