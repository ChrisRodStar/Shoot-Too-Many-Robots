/* w2: constant returns, tiny flag setters, and imported-function thunks. */

void __fastcall FUN_00428850(unsigned char *self, int unused)
{
    *(self + 9) = 1;
}

void __fastcall FUN_00722db0(unsigned char *self, int unused)
{
    *(self + 4) = 1;
}

void __fastcall FUN_0074b690(unsigned char *self, int unused)
{
    *(self + 4) = 0;
}

__int64 FUN_005e5200(void)
{
    return 0;
}

int __fastcall FUN_00699d50(void *self, int unused, int a, int b)
{
    return 0;
}

int FUN_00903960(void)
{
    return 7;
}

int FUN_0061b730(void)
{
    return 2;
}

__int64 FUN_0049ee00(void)
{
    return 0x10000;
}

unsigned char __fastcall FUN_008fa950(void *self, int unused, int a, int b,
                                      int c, int d)
{
    return 0;
}

/* data pointers returned as-is */
extern char s_009e7bac[];
extern char s_009dfe00[];
extern char s_009e7c6c[];
extern char s_009e7ce4[];
extern char s_009e7d4c[];
extern char s_009e7db8[];
extern char s_009e7d98[];
extern char s_009dba08[];
extern char s_009e7c94[];
extern char s_009e7d04[];
extern char s_009e7d70[];
extern char s_00a3e628[];

char *FUN_00584d70(void) { return s_009e7bac; }
char *FUN_00584f20(void) { return s_009dfe00; }
char *FUN_005850d0(void) { return s_009e7c6c; }
char *FUN_00585280(void) { return s_009e7ce4; }
char *FUN_00585430(void) { return s_009e7d4c; }
char *FUN_00585600(void) { return s_009e7db8; }
char *FUN_005b4ad0(void) { return s_009e7d98; }
char *FUN_005bb740(void) { return s_009e7bac; }
char *FUN_005bcc70(void) { return s_009dba08; }
char *FUN_005beb50(void) { return s_009e7c94; }
char *FUN_005bfa70(void) { return s_009e7d04; }
char *FUN_005c0ec0(void) { return s_009e7d70; }
char *FUN_0089a1c0(void) { return s_00a3e628; }
char *FUN_0089ca70(void) { return s_00a3e628; }

/* imported CRT / kernel32 entry points reached through the IAT */
__declspec(dllimport) long __stdcall InterlockedIncrement(long volatile *);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile *);
__declspec(dllimport) void __cdecl free(void *);

void __fastcall FUN_0070d9e0(long *self, int unused)
{
    InterlockedIncrement(self);
}

void __fastcall FUN_00838360(long *self, int unused)
{
    InterlockedDecrement(self);
}

void FUN_006f3d60(void *p)
{
    free(p);
}

void FUN_0083e85c(void *p)
{
    free(p);
}
