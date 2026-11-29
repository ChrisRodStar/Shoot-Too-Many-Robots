/* Multiple-inheritance adjustor thunks: `add ecx,0x10; jmp target` and
   `sub ecx,0x8; jmp target`. The receiver is rebased and the call is a tail
   call, so the compiled body is the adjustor plus a rel32 jmp. */

extern void __fastcall FUN_005f9240(void *self, int unused);
extern void __fastcall FUN_00637640(void *self, int unused);

void __fastcall FUN_005fea30(void *self, int unused) {
    FUN_005f9240((char *)self + 0x10, unused);
}

void __fastcall FUN_006345c0(void *self, int unused) {
    FUN_00637640((char *)self - 0x8, unused);
}
