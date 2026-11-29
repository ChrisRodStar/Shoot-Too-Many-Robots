/* w3 misc: argument identity, constant returns and a float load from an
 * argument struct.  kind: misc_leaf
 */

/* mov eax,3; ret 4 */
int __stdcall FUN_00686260(int a)
{
    (void)a;
    return 3;
}

/* mov ax,[esp+8]; ret 8 -- returns the second (16-bit) argument */
short __stdcall FUN_006543a0(int a, short b)
{
    (void)a;
    return b;
}

/* mov eax,0x80004002; ret 0xc */
long __stdcall FUN_005d1dc0(int a, int b, int c)
{
    (void)a;
    (void)b;
    (void)c;
    return (long)0x80004002;
}

/* mov eax,[esp+4]; add eax,0x14; ret */
void *__cdecl FUN_00860260(void *p)
{
    return (char *)p + 0x14;
}

/* mov eax,[esp+4]; fld dword [eax+0x18]; ret */
float __cdecl FUN_008159f0(void *p)
{
    return *(float *)((char *)p + 0x18);
}
