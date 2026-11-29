/* w3 wave 6: thiscall accessors, vtable stores and small arithmetic leaves. */

/* fixed double/float globals */
extern double data_9f3bfc;
extern double data_9f3c04;
extern double data_9f3c0c;
extern float g_9e2f70;

/* 0x00608a20  fld qword ptr [0x9f3bfc]; ret */
double FUN_00608a20(void) { return data_9f3bfc; }
/* 0x00608a30  fld qword ptr [0x9f3c04]; ret */
double FUN_00608a30(void) { return data_9f3c04; }
/* 0x00608a40  fld qword ptr [0x9f3c0c]; ret */
double FUN_00608a40(void) { return data_9f3c0c; }
/* 0x0068f2f0  fld dword ptr [0x9e2f70]; ret */
float FUN_0068f2f0(void) { return g_9e2f70; }

/* plain dword getters */
/* 0x00610540  mov eax,[ecx+0x8c]; ret */
int __fastcall FUN_00610540(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x8c);
}

/* 0x0061b6f0  mov eax,[ecx+0xb8]; ret */
int __fastcall FUN_0061b6f0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xb8);
}

/* 0x0061b710  mov eax,[ecx+0xd0]; ret */
int __fastcall FUN_0061b710(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xd0);
}

/* 0x006344e0  mov eax,[ecx+0x9f4]; ret */
int __fastcall FUN_006344e0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x9f4);
}

/* 0x006344f0  mov eax,[ecx+0xc0]; ret */
int __fastcall FUN_006344f0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xc0);
}

/* 0x00634500  mov eax,[ecx+0xc4]; ret */
int __fastcall FUN_00634500(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xc4);
}

/* 0x00634540  mov eax,[ecx+0x9f8]; ret */
int __fastcall FUN_00634540(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x9f8);
}

/* 0x006491a0  mov eax,[ecx+0xb4]; ret */
int __fastcall FUN_006491a0(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xb4);
}

/* 0x0065b170  mov eax,[ecx+0xb0]; ret */
int __fastcall FUN_0065b170(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xb0);
}

/* 0x006f6270  mov eax,[ecx+0x474]; ret */
int __fastcall FUN_006f6270(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x474);
}

/* 0x00706780  mov eax,[ecx+0x20b0]; ret */
int __fastcall FUN_00706780(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x20b0);
}

/* 0x00717260  mov eax,[ecx+0x18c]; ret */
int __fastcall FUN_00717260(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x18c);
}

/* 0x007a7840  mov eax,[ecx+0x112c]; ret */
int __fastcall FUN_007a7840(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x112c);
}

/* 0x007a7850  mov eax,[ecx+0x1128]; ret */
int __fastcall FUN_007a7850(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x1128);
}

/* 0x008fa560  mov eax,[ecx+0xf3c]; ret */
int __fastcall FUN_008fa560(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0xf3c);
}

/* address-of members */
/* 0x0061b700  lea eax,[ecx+0xe0]; ret */
void *__fastcall FUN_0061b700(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0xe0;
}

/* 0x0072c910  lea eax,[ecx+0x90]; ret */
void *__fastcall FUN_0072c910(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0x90;
}

/* 0x007635a0  lea eax,[ecx+0x88]; ret */
void *__fastcall FUN_007635a0(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0x88;
}

/* 0x007635b0  lea eax,[ecx+0xc8]; ret */
void *__fastcall FUN_007635b0(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0xc8;
}

/* 0x00763680  lea eax,[ecx+0xb8]; ret */
void *__fastcall FUN_00763680(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0xb8;
}

/* 0x00827100  lea eax,[ecx+0x94]; ret */
void *__fastcall FUN_00827100(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0x94;
}

/* 0x00827110  lea eax,[ecx+0xac]; ret */
void *__fastcall FUN_00827110(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0xac;
}

/* 0x00827120  lea eax,[ecx+0xdc]; ret */
void *__fastcall FUN_00827120(void *self, int unused)
{
    (void)unused;
    return (char *)self + 0xdc;
}

/* two-level accessors */
/* 0x0061ec80  mov eax,[ecx+0x20]; mov eax,[eax+0x2c]; ret */
int __fastcall FUN_0061ec80(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x20) + 0x2c);
}

/* 0x0061ec90  mov eax,[ecx+0x20]; mov eax,[eax+0x78]; ret */
int __fastcall FUN_0061ec90(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x20) + 0x78);
}

/* 0x0061eca0  mov eax,[ecx+0x20]; mov eax,[eax+0x48]; ret */
int __fastcall FUN_0061eca0(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x20) + 0x48);
}

/* 0x0061ecb0  mov eax,[ecx+0x20]; mov eax,[eax+0x44]; ret */
int __fastcall FUN_0061ecb0(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x20) + 0x44);
}

/* 0x0061ed00  mov eax,[ecx+0x10]; mov eax,[eax+0x1c]; ret */
int __fastcall FUN_0061ed00(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x10) + 0x1c);
}

/* 0x0061fb40  mov eax,[ecx+0x1c]; mov eax,[eax+0x8]; ret */
int __fastcall FUN_0061fb40(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x1c) + 0x8);
}

/* 0x0061fb50  mov eax,[ecx+0x1c]; mov eax,[eax+0xc]; ret */
int __fastcall FUN_0061fb50(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x1c) + 0xc);
}

/* 0x0078e930  mov eax,[ecx+0x1c]; mov eax,[eax+0x1c]; ret */
int __fastcall FUN_0078e930(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x1c) + 0x1c);
}

/* 0x007f0f10  mov eax,[ecx+0x3c]; mov eax,[eax+0x40]; ret */
int __fastcall FUN_007f0f10(void *self, int unused)
{
    (void)unused;
    return *(int *)(*(char **)((char *)self + 0x3c) + 0x40);
}

/* byte getters */
/* 0x00706960  mov al,[ecx+0x20ac]; ret */
unsigned char __fastcall FUN_00706960(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x20ac);
}

/* 0x00754f00  mov al,[ecx+0xf8]; ret */
unsigned char __fastcall FUN_00754f00(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0xf8);
}

/* 0x007a7400  mov al,[ecx+0x1270]; ret */
unsigned char __fastcall FUN_007a7400(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x1270);
}

/* 0x007a7430  mov al,[ecx+0x1271]; ret */
unsigned char __fastcall FUN_007a7430(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x1271);
}

/* 0x0089c890  mov al,[ecx+0xb5]; ret */
unsigned char __fastcall FUN_0089c890(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0xb5);
}

/* 0x008fdf10  mov al,[ecx+0x309]; ret */
unsigned char __fastcall FUN_008fdf10(void *self, int unused)
{
    (void)unused;
    return *(unsigned char *)((char *)self + 0x309);
}

/* vtable-pointer stores */
extern char vt_9f55ac;
extern char vt_9fea00;
extern char vt_9ff470;
extern char vt_a00bec;
extern char vt_a02ce8;
extern char vt_a02ff4;
extern char vt_a034dc;
extern char vt_a06ce8;
extern char vt_a06cf4;
extern char vt_a06f08;
extern char vt_a1fbb0;
extern char vt_a481cc;
extern char vt_a49fd4;
extern char vt_a4a000;
extern char vt_a4a59c;

/* 0x00637740  mov dword ptr [ecx],0x9f55ac; ret */
void __fastcall FUN_00637740(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_9f55ac;
}

/* 0x006f4b10  mov dword ptr [ecx],0x9fea00; ret */
void __fastcall FUN_006f4b10(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_9fea00;
}

/* 0x007152c0  mov dword ptr [ecx],0x9ff470; ret */
void __fastcall FUN_007152c0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_9ff470;
}

/* 0x00722da0  mov dword ptr [ecx],0xa00bec; ret */
void __fastcall FUN_00722da0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a00bec;
}

/* 0x007420b0  mov dword ptr [ecx],0xa02ce8; ret */
void __fastcall FUN_007420b0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a02ce8;
}

/* 0x0074b670  mov dword ptr [ecx],0xa02ff4; ret */
void __fastcall FUN_0074b670(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a02ff4;
}

/* 0x00756880  mov dword ptr [ecx],0xa034dc; ret */
void __fastcall FUN_00756880(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a034dc;
}

/* 0x0077b5a0  mov dword ptr [ecx],0xa06ce8; ret */
void __fastcall FUN_0077b5a0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a06ce8;
}

/* 0x0077b5b0  mov dword ptr [ecx],0xa06cf4; ret */
void __fastcall FUN_0077b5b0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a06cf4;
}

/* 0x0083b480  mov dword ptr [ecx],0xa06f08; ret */
void __fastcall FUN_0083b480(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a06f08;
}

/* 0x0083cf90  mov dword ptr [ecx],0xa1fbb0; ret */
void __fastcall FUN_0083cf90(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a1fbb0;
}

/* 0x008e5cf0  mov dword ptr [ecx],0xa481cc; ret */
void __fastcall FUN_008e5cf0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a481cc;
}

/* 0x008fe6c0  mov dword ptr [ecx],0xa49fd4; ret */
void __fastcall FUN_008fe6c0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a49fd4;
}

/* 0x008fe6d0  mov dword ptr [ecx],0xa4a000; ret */
void __fastcall FUN_008fe6d0(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a4a000;
}

/* 0x00904760  mov dword ptr [ecx],0xa4a59c; ret */
void __fastcall FUN_00904760(void *self, int unused)
{
    (void)unused;
    *(void **)self = &vt_a4a59c;
}

/* 0x006f00a0  mov dword ptr [ecx],0; ret */
void __fastcall FUN_006f00a0(void *self, int unused)
{
    (void)unused;
    *(int *)self = 0;
}

/* byte flag setters */
/* 0x00498a80  mov byte ptr [ecx+0xf8],1; ret */
void __fastcall FUN_00498a80(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0xf8) = 1;
}

/* 0x0049ff30  mov byte ptr [ecx+0x1ba],1; ret */
void __fastcall FUN_0049ff30(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x1ba) = 1;
}

/* 0x004c7000  mov byte ptr [ecx+0x1a8],1; ret */
void __fastcall FUN_004c7000(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x1a8) = 1;
}

/* 0x0058b9a0  mov byte ptr [ecx+0x1f4],1; ret */
void __fastcall FUN_0058b9a0(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x1f4) = 1;
}

/* 0x00560e60  or dword ptr [ecx+0x2ac],2; ret */
void __fastcall FUN_00560e60(void *self, int unused)
{
    (void)unused;
    *(unsigned int *)((char *)self + 0x2ac) |= 2;
}

/* 0x00560e70  or dword ptr [ecx+0x2ac],4; ret */
void __fastcall FUN_00560e70(void *self, int unused)
{
    (void)unused;
    *(unsigned int *)((char *)self + 0x2ac) |= 4;
}

