/* w9 imports: wrappers calling through global function pointers (PTR_* in
 * .data at 0x009ccxxx).  The pointed-to routines are __stdcall and clean their
 * own stack arguments, so the wrapper bodies end in a plain ret.
 */

extern void (__stdcall *ptr_9cc650)(unsigned int);
extern void (__stdcall *ptr_9cc140)(unsigned int);
extern void (__stdcall *ptr_9cc1a4)(void *, int);

/* 0x006ecf90  movzwl [ecx+2]; push eax; call *0x9cc650; ret */
void __fastcall FUN_006ecf90(void *self, int unused)
{
    (void)unused;
    ptr_9cc650(*(unsigned short *)((char *)self + 0x2));
}

/* 0x006f4d20  mov eax,[esp+4]; push eax; call *0x9cc140; ret */
void __cdecl FUN_006f4d20(unsigned int value)
{
    ptr_9cc140(value);
}

/* 0x005ddae0  push 1; add ecx,4; push ecx; call *0x9cc1a4; ret */
void __fastcall FUN_005ddae0(void *self, int unused)
{
    (void)unused;
    ptr_9cc1a4((char *)self + 0x4, 1);
}

/* 0x007eaba0  sub [ecx+0x10],ecx; call FUN_0080a820; mov al,1; ret */
extern void __fastcall FUN_0080a820(void *);

unsigned char __fastcall FUN_007eaba0(void *self, int unused)
{
    (void)unused;
    *(unsigned int *)((char *)self + 0x10) -= (unsigned int)self;
    FUN_0080a820(self);
    return 1;
}
