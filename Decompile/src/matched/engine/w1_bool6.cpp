/* bool getter: `cmp dword ptr [ecx+4],0; setne al; ret`.  A `char` return type
   in C++ is what stops MSVC from zeroing EAX before the SETcc. */

extern "C" char __fastcall FUN_005d5120(unsigned char *self, int unused) {
    (void)unused;
    return *(unsigned int *)(self + 0x4) != 0;
}
