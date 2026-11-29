/* w3 get32: dword member getters, pointer chases, mask and 64-bit pair.
 * kind: get32
 */

int __fastcall FUN_00482700(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x7d0);
}

int __fastcall FUN_0052ffa0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xf8);
}

int __fastcall FUN_0055d2f0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self - 0x100);
}

int __fastcall FUN_005612c0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x288);
}

int __fastcall FUN_005c8070(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xcc);
}

int __fastcall FUN_006344e0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x9f4);
}

int __fastcall FUN_00634540(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x9f8);
}

int __fastcall FUN_0065b170(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xb0);
}

int __fastcall FUN_007a7850(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x1128);
}

/* mov eax,[ecx+0x20]; mov eax,[eax+0x78]; ret */
int __fastcall FUN_0061ec90(void *self, int unused)
{
    void *p = *(void **)((char *)self + 0x20);
    (void)unused;
    return *(int *)((char *)p + 0x78);
}

/* mov eax,[ecx+0x10]; mov eax,[eax+0x1c]; ret */
int __fastcall FUN_0061ed00(void *self, int unused)
{
    void *p = *(void **)((char *)self + 0x10);
    (void)unused;
    return *(int *)((char *)p + 0x1c);
}

/* mov eax,[ecx+0xc]; and eax,1; ret */
int __fastcall FUN_006413d0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xc) & 1;
}

/* mov eax,[ecx+0x28]; mov edx,[ecx+0x2c]; ret */
long long __fastcall FUN_00712830(void *self, int unused)
{
    (void)unused;
    return *(long long *)((char *)self + 0x28);
}
