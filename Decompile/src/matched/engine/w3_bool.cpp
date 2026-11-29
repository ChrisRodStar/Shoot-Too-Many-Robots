/* w3 bool: predicate returning `field != 0` as a real C++ bool
 * (`cmp dword [ecx+0x40],0; setne al; ret`).  kind: bool_pred
 */

extern "C" bool __fastcall FUN_007adb20(void *self, int unused)
{
    (void)unused;
    return *(int *)((char *)self + 0x40);
}
