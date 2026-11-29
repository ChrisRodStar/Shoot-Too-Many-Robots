/* w3 fld: float field getters (`fld dword [ecx+off]; ret`) and one float
 * load through a pointer member.  kind: float_get
 */

float __fastcall FUN_00447fe0(void *self, int unused)
{
    (void)unused;
    return *(float *)((char *)self + 0x2c0);
}

float __fastcall FUN_00756a90(void *self, int unused)
{
    (void)unused;
    return *(float *)((char *)self + 0xe8);
}

/* mov eax,[ecx+0xc]; fld dword [eax+4]; ret */
float __fastcall FUN_0078c0b0(void *self, int unused)
{
    void *p = *(void **)((char *)self + 0xc);
    (void)unused;
    return *(float *)((char *)p + 4);
}
