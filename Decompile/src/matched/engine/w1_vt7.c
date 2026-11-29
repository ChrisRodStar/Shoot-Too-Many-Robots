/* Single-store vtable-pointer writes: `mov dword ptr [ecx], <abs>; ret`.
   The class address is an integer cast so no relocation is emitted (the image
   value is already the linked address). */

void __fastcall FUN_00637740(void **self, int unused) { (void)unused; *self = (void *)0x9f55ac; }
void __fastcall FUN_007152c0(void **self, int unused) { (void)unused; *self = (void *)0x9ff470; }
void __fastcall FUN_00722da0(void **self, int unused) { (void)unused; *self = (void *)0xa00bec; }
void __fastcall FUN_0074b670(void **self, int unused) { (void)unused; *self = (void *)0xa02ff4; }
void __fastcall FUN_00756880(void **self, int unused) { (void)unused; *self = (void *)0xa034dc; }
void __fastcall FUN_0077b5b0(void **self, int unused) { (void)unused; *self = (void *)0xa06cf4; }
void __fastcall FUN_0083b480(void **self, int unused) { (void)unused; *self = (void *)0xa06f08; }
void __fastcall FUN_008e5cf0(void **self, int unused) { (void)unused; *self = (void *)0xa481cc; }
void __fastcall FUN_008fe6c0(void **self, int unused) { (void)unused; *self = (void *)0xa49fd4; }
