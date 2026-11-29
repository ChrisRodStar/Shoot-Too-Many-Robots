/* w3 store: pointer/byte constant stores, a flag OR and a field copy.
 * kind: store_const
 */

/* mov dword ptr [ecx],0x9fea00; ret */
void __fastcall FUN_006f4b10(void *self, int unused)
{
    (void)unused;
    *(void **)self = (void *)0x009fea00;
}

/* mov dword ptr [ecx],0xa02ce8; ret */
void __fastcall FUN_007420b0(void *self, int unused)
{
    (void)unused;
    *(void **)self = (void *)0x00a02ce8;
}

/* mov dword ptr [ecx],0xa06ce8; ret */
void __fastcall FUN_0077b5a0(void *self, int unused)
{
    (void)unused;
    *(void **)self = (void *)0x00a06ce8;
}

/* mov dword ptr [ecx],0xa4a59c; ret */
void __fastcall FUN_00904760(void *self, int unused)
{
    (void)unused;
    *(void **)self = (void *)0x00a4a59c;
}

/* mov byte ptr [ecx+0x1ba],1; ret */
void __fastcall FUN_0049ff30(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0x1ba) = 1;
}

/* mov byte ptr [ecx+0xa4],1; ret */
void __fastcall FUN_00713120(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0xa4) = 1;
}

/* mov byte ptr [ecx+0xb5],0; ret */
void __fastcall FUN_0089c640(void *self, int unused)
{
    (void)unused;
    *(unsigned char *)((char *)self + 0xb5) = 0;
}

/* or dword ptr [ecx+0x2ac],2; ret */
void __fastcall FUN_00560e60(void *self, int unused)
{
    (void)unused;
    *(int *)((char *)self + 0x2ac) |= 2;
}

/* mov eax,[ecx+4]; mov [ecx+8],eax; ret */
void __fastcall FUN_005b2e40(void *self, int unused)
{
    (void)unused;
    *(void **)((char *)self + 8) = *(void **)((char *)self + 4);
}
