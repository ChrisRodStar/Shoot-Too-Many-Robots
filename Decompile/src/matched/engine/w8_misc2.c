#include <intrin.h>
/* w8 misc2: remaining small constructors, thunks and call helpers. */

/* 0x005db2e0  fastcall(self, unused, a, b): receiver == b */
int __fastcall FUN_005db2e0(void *self, int unused, int a, void *b)
{
    (void)a;
    return self == b;
}

/* 0x0063d740  store 0x1003 at +0x18, return 0 */
char __fastcall FUN_0063d740(void *self, int unused, int v)
{
    (void)v;
    *(int *)((char *)self + 0x18) = 0x1003;
    return 0;
}

/* 0x0089e870  two byte field inits */
void __fastcall FUN_0089e870(void *self, int unused)
{
    *(char *)((char *)self + 0x4c) = 0;
    *(char *)((char *)self + 0x84) = 1;
}

/* 0x0065b3b0  set flag 0x2000 in a 16-bit field, return it */
int __fastcall FUN_0065b3b0(void *self, int unused)
{
    *(unsigned short *)((char *)self + 0xdc) |= 0x2000;
    return 0x2000;
}

/* 0x006bc560  store field, set dirty bit */
void __fastcall FUN_006bc560(void *self, int unused, int v)
{
    *(int *)((char *)self + 0x14) = v;
    _ReadWriteBarrier();
    *(unsigned char *)((char *)self + 0x74) |= 1;
}

/* 0x0060a970  set vtable, clear field, return this */
void *__fastcall FUN_0060a970(void *self, int unused)
{
    *(void **)self = (void *)0x9f3d98;
    *(int *)((char *)self + 4) = 0;
    return self;
}

/* 0x0082a290  virtual call on *(this+4)+0x34 */
void __fastcall FUN_0082a290(void *self, int unused)
{
    char *c = (char *)*(void **)((char *)self + 4) + 0x34;
    ((void(__fastcall *)(void *)) *
     (void **)((char *)*(void **)c + 0x14))(c);
}

/* 0x0067c610  virtual call, this = self+0x10 */
void __fastcall FUN_0067c610(void *self, int unused)
{
    char *c = (char *)self + 0x10;
    ((void(__fastcall *)(void *)) *
     (void **)((char *)*(void **)c + 0x44))(c);
}

/* 0x008e5940  virtual slot 0x30 with (&arg, 1), return this */
void *__fastcall FUN_008e5940(void *self, int unused, void *arg)
{
    void *vt = *(void **)self;
    ((void(__fastcall *)(void *, int, void **, int)) *
     (void **)((char *)vt + 0x30))(self, unused, &arg, 1);
    return self;
}

/* 0x007986c0  Intern(this+8) then Format(arg, str, intern) */
extern void *__cdecl FUN_007b30b0(void *);
extern int __cdecl FUN_006efba0(void *, const char *, void *);
extern char DAT_00a15e0c[];
void __fastcall FUN_007986c0(void *self, int unused, void *arg)
{
    void *r = FUN_007b30b0(*(void **)((char *)self + 8));
    FUN_006efba0(arg, DAT_00a15e0c, r);
}
