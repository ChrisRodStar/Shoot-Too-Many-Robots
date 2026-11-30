/* w7 static-initialiser thunks: `mov ecx, offset <global>; jmp <helper>`.
 *
 * C shape (verified):  void f(void) { helper(&g); }  with helper declared
 * __fastcall, so the object address lands in ECX and the call is tail-jumped.
 * Global objects live in uninitialised .data and are bound per entry.
 */

extern int g_00ad9150;
void __fastcall h_00724f60(void *p);
extern int g_00ad9188;
void __fastcall h_00724f60(void *p);
extern int g_00ad91a4;
void __fastcall h_00724f60(void *p);
extern int g_00ad91c0;
void __fastcall h_00724f60(void *p);
extern int g_00ad91dc;
void __fastcall h_00724f60(void *p);
extern int g_00ad91f8;
void __fastcall h_00724f60(void *p);
extern int g_00ad9214;
void __fastcall h_00724f60(void *p);
extern int g_00ad9230;
void __fastcall h_00724f60(void *p);
extern int g_00ad924c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9268;
void __fastcall h_00724f60(void *p);
extern int g_00ad9284;
void __fastcall h_00724f60(void *p);
extern int g_00ad92a0;
void __fastcall h_00724f60(void *p);
extern int g_00ad92bc;
void __fastcall h_00724f60(void *p);
extern int g_00ad92d8;
void __fastcall h_00724f60(void *p);
extern int g_00ad92f4;
void __fastcall h_00724f60(void *p);
extern int g_00ad9310;
void __fastcall h_00724f60(void *p);
extern int g_00ad932c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9348;
void __fastcall h_00724f60(void *p);
extern int g_00ad9364;
void __fastcall h_00724f60(void *p);
extern int g_00ad9380;
void __fastcall h_00724f60(void *p);
extern int g_00ad939c;
void __fastcall h_00724f60(void *p);
extern int g_00ad93b8;
void __fastcall h_00724f60(void *p);
extern int g_00ad93d4;
void __fastcall h_00724f60(void *p);
extern int g_00ad93f0;
void __fastcall h_00724f60(void *p);
extern int g_00ad940c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9428;
void __fastcall h_00724f60(void *p);
extern int g_00ad9444;
void __fastcall h_00724f60(void *p);
extern int g_00ad9460;
void __fastcall h_00724f60(void *p);
extern int g_00ad947c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9498;
void __fastcall h_00724f60(void *p);
extern int g_00ad94d0;
void __fastcall h_00724f60(void *p);
extern int g_00ad94ec;
void __fastcall h_00724f60(void *p);
extern int g_00ad9508;
void __fastcall h_00724f60(void *p);
extern int g_00ad9524;
void __fastcall h_00724f60(void *p);
extern int g_00ad9540;
void __fastcall h_00724f60(void *p);
extern int g_00ad955c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9578;
void __fastcall h_00724f60(void *p);
extern int g_00ad9594;
void __fastcall h_00724f60(void *p);
extern int g_00ad95b0;
void __fastcall h_00724f60(void *p);
extern int g_00ad95cc;
void __fastcall h_00724f60(void *p);
extern int g_00ad95e8;
void __fastcall h_00724f60(void *p);
extern int g_00ad9604;
void __fastcall h_00724f60(void *p);
extern int g_00ad9620;
void __fastcall h_00724f60(void *p);
extern int g_00ad963c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9658;
void __fastcall h_00724f60(void *p);
extern int g_00ad9674;
void __fastcall h_00724f60(void *p);
extern int g_00ad9690;
void __fastcall h_00724f60(void *p);
extern int g_00ad96ac;
void __fastcall h_00724f60(void *p);
extern int g_00ad96c8;
void __fastcall h_00724f60(void *p);
extern int g_00ad96e4;
void __fastcall h_00724f60(void *p);
extern int g_00ad9700;
void __fastcall h_00724f60(void *p);
extern int g_00ad971c;
void __fastcall h_00724f60(void *p);
extern int g_00ad9738;
void __fastcall h_00724f60(void *p);
extern int g_00ad9754;
void __fastcall h_00724f60(void *p);
extern int g_00ad9770;
void __fastcall h_00724f60(void *p);
extern int g_00ad978c;
void __fastcall h_00724f60(void *p);
extern int g_00ad97a8;
void __fastcall h_00724f60(void *p);
extern int g_00ad97c4;
void __fastcall h_00724f60(void *p);
extern int g_00ad97e0;
void __fastcall h_00724f60(void *p);
extern int g_00ad97fc;
void __fastcall h_00724f60(void *p);
extern int g_00ada148;
void __fastcall h_00724f60(void *p);
extern int g_00ada8a0;
void __fastcall h_008214a0(void *p);
extern int g_00adb348;
void __fastcall h_008214a0(void *p);
extern int g_00adb598;
void __fastcall h_008214a0(void *p);
extern int g_00adb928;
void __fastcall h_008214a0(void *p);
extern int g_00adbe80;
void __fastcall h_008214a0(void *p);
extern int g_00adbec8;
void __fastcall h_008214a0(void *p);
extern int g_00adbee0;
void __fastcall h_008214a0(void *p);
extern int g_00adbef8;
void __fastcall h_008214a0(void *p);
extern int g_00adf2a0;
void __fastcall h_008214a0(void *p);
extern int g_00adf2d0;
void __fastcall h_008214a0(void *p);
extern int g_00ae1770;
void __fastcall h_008214a0(void *p);
extern int g_00ae1728;
void __fastcall h_008214a0(void *p);
extern int g_00ae1740;
void __fastcall h_008214a0(void *p);
extern int g_00af2af0;
void __fastcall h_008214a0(void *p);
extern int g_00af2b20;
void __fastcall h_008214a0(void *p);
extern int g_00af2b38;
void __fastcall h_008214a0(void *p);
extern int g_00af2b50;
void __fastcall h_008214a0(void *p);
extern int g_00af2b68;
void __fastcall h_008214a0(void *p);
extern int g_00af2b80;
void __fastcall h_008214a0(void *p);
extern int g_00af2b98;
void __fastcall h_008214a0(void *p);
extern int g_00b03d80;
void __fastcall h_00839780(void *p);

/* 0x00979ed4  mov ecx, 0xad9150; jmp 0x724f60 */
void FUN_00979ed4(void)
{
    h_00724f60(&g_00ad9150);
}

/* 0x00979ee8  mov ecx, 0xad9188; jmp 0x724f60 */
void FUN_00979ee8(void)
{
    h_00724f60(&g_00ad9188);
}

/* 0x00979ef2  mov ecx, 0xad91a4; jmp 0x724f60 */
void FUN_00979ef2(void)
{
    h_00724f60(&g_00ad91a4);
}

/* 0x00979efc  mov ecx, 0xad91c0; jmp 0x724f60 */
void FUN_00979efc(void)
{
    h_00724f60(&g_00ad91c0);
}

/* 0x00979f06  mov ecx, 0xad91dc; jmp 0x724f60 */
void FUN_00979f06(void)
{
    h_00724f60(&g_00ad91dc);
}

/* 0x00979f10  mov ecx, 0xad91f8; jmp 0x724f60 */
void FUN_00979f10(void)
{
    h_00724f60(&g_00ad91f8);
}

/* 0x00979f1a  mov ecx, 0xad9214; jmp 0x724f60 */
void FUN_00979f1a(void)
{
    h_00724f60(&g_00ad9214);
}

/* 0x00979f24  mov ecx, 0xad9230; jmp 0x724f60 */
void FUN_00979f24(void)
{
    h_00724f60(&g_00ad9230);
}

/* 0x00979f2e  mov ecx, 0xad924c; jmp 0x724f60 */
void FUN_00979f2e(void)
{
    h_00724f60(&g_00ad924c);
}

/* 0x00979f38  mov ecx, 0xad9268; jmp 0x724f60 */
void FUN_00979f38(void)
{
    h_00724f60(&g_00ad9268);
}

/* 0x00979f42  mov ecx, 0xad9284; jmp 0x724f60 */
void FUN_00979f42(void)
{
    h_00724f60(&g_00ad9284);
}

/* 0x00979f4c  mov ecx, 0xad92a0; jmp 0x724f60 */
void FUN_00979f4c(void)
{
    h_00724f60(&g_00ad92a0);
}

/* 0x00979f56  mov ecx, 0xad92bc; jmp 0x724f60 */
void FUN_00979f56(void)
{
    h_00724f60(&g_00ad92bc);
}

/* 0x00979f60  mov ecx, 0xad92d8; jmp 0x724f60 */
void FUN_00979f60(void)
{
    h_00724f60(&g_00ad92d8);
}

/* 0x00979f6a  mov ecx, 0xad92f4; jmp 0x724f60 */
void FUN_00979f6a(void)
{
    h_00724f60(&g_00ad92f4);
}

/* 0x00979f74  mov ecx, 0xad9310; jmp 0x724f60 */
void FUN_00979f74(void)
{
    h_00724f60(&g_00ad9310);
}

/* 0x00979f7e  mov ecx, 0xad932c; jmp 0x724f60 */
void FUN_00979f7e(void)
{
    h_00724f60(&g_00ad932c);
}

/* 0x00979f88  mov ecx, 0xad9348; jmp 0x724f60 */
void FUN_00979f88(void)
{
    h_00724f60(&g_00ad9348);
}

/* 0x00979f92  mov ecx, 0xad9364; jmp 0x724f60 */
void FUN_00979f92(void)
{
    h_00724f60(&g_00ad9364);
}

/* 0x00979f9c  mov ecx, 0xad9380; jmp 0x724f60 */
void FUN_00979f9c(void)
{
    h_00724f60(&g_00ad9380);
}

/* 0x00979fa6  mov ecx, 0xad939c; jmp 0x724f60 */
void FUN_00979fa6(void)
{
    h_00724f60(&g_00ad939c);
}

/* 0x00979fb0  mov ecx, 0xad93b8; jmp 0x724f60 */
void FUN_00979fb0(void)
{
    h_00724f60(&g_00ad93b8);
}

/* 0x00979fba  mov ecx, 0xad93d4; jmp 0x724f60 */
void FUN_00979fba(void)
{
    h_00724f60(&g_00ad93d4);
}

/* 0x00979fc4  mov ecx, 0xad93f0; jmp 0x724f60 */
void FUN_00979fc4(void)
{
    h_00724f60(&g_00ad93f0);
}

/* 0x00979fce  mov ecx, 0xad940c; jmp 0x724f60 */
void FUN_00979fce(void)
{
    h_00724f60(&g_00ad940c);
}

/* 0x00979fd8  mov ecx, 0xad9428; jmp 0x724f60 */
void FUN_00979fd8(void)
{
    h_00724f60(&g_00ad9428);
}

/* 0x00979fe2  mov ecx, 0xad9444; jmp 0x724f60 */
void FUN_00979fe2(void)
{
    h_00724f60(&g_00ad9444);
}

/* 0x00979fec  mov ecx, 0xad9460; jmp 0x724f60 */
void FUN_00979fec(void)
{
    h_00724f60(&g_00ad9460);
}

/* 0x00979ff6  mov ecx, 0xad947c; jmp 0x724f60 */
void FUN_00979ff6(void)
{
    h_00724f60(&g_00ad947c);
}

/* 0x0097a000  mov ecx, 0xad9498; jmp 0x724f60 */
void FUN_0097a000(void)
{
    h_00724f60(&g_00ad9498);
}

/* 0x0097a030  mov ecx, 0xad94d0; jmp 0x724f60 */
void FUN_0097a030(void)
{
    h_00724f60(&g_00ad94d0);
}

/* 0x0097a03a  mov ecx, 0xad94ec; jmp 0x724f60 */
void FUN_0097a03a(void)
{
    h_00724f60(&g_00ad94ec);
}

/* 0x0097a044  mov ecx, 0xad9508; jmp 0x724f60 */
void FUN_0097a044(void)
{
    h_00724f60(&g_00ad9508);
}

/* 0x0097a04e  mov ecx, 0xad9524; jmp 0x724f60 */
void FUN_0097a04e(void)
{
    h_00724f60(&g_00ad9524);
}

/* 0x0097a058  mov ecx, 0xad9540; jmp 0x724f60 */
void FUN_0097a058(void)
{
    h_00724f60(&g_00ad9540);
}

/* 0x0097a062  mov ecx, 0xad955c; jmp 0x724f60 */
void FUN_0097a062(void)
{
    h_00724f60(&g_00ad955c);
}

/* 0x0097a06c  mov ecx, 0xad9578; jmp 0x724f60 */
void FUN_0097a06c(void)
{
    h_00724f60(&g_00ad9578);
}

/* 0x0097a076  mov ecx, 0xad9594; jmp 0x724f60 */
void FUN_0097a076(void)
{
    h_00724f60(&g_00ad9594);
}

/* 0x0097a080  mov ecx, 0xad95b0; jmp 0x724f60 */
void FUN_0097a080(void)
{
    h_00724f60(&g_00ad95b0);
}

/* 0x0097a08a  mov ecx, 0xad95cc; jmp 0x724f60 */
void FUN_0097a08a(void)
{
    h_00724f60(&g_00ad95cc);
}

/* 0x0097a094  mov ecx, 0xad95e8; jmp 0x724f60 */
void FUN_0097a094(void)
{
    h_00724f60(&g_00ad95e8);
}

/* 0x0097a09e  mov ecx, 0xad9604; jmp 0x724f60 */
void FUN_0097a09e(void)
{
    h_00724f60(&g_00ad9604);
}

/* 0x0097a0a8  mov ecx, 0xad9620; jmp 0x724f60 */
void FUN_0097a0a8(void)
{
    h_00724f60(&g_00ad9620);
}

/* 0x0097a0b2  mov ecx, 0xad963c; jmp 0x724f60 */
void FUN_0097a0b2(void)
{
    h_00724f60(&g_00ad963c);
}

/* 0x0097a0bc  mov ecx, 0xad9658; jmp 0x724f60 */
void FUN_0097a0bc(void)
{
    h_00724f60(&g_00ad9658);
}

/* 0x0097a0c6  mov ecx, 0xad9674; jmp 0x724f60 */
void FUN_0097a0c6(void)
{
    h_00724f60(&g_00ad9674);
}

/* 0x0097a0d0  mov ecx, 0xad9690; jmp 0x724f60 */
void FUN_0097a0d0(void)
{
    h_00724f60(&g_00ad9690);
}

/* 0x0097a0da  mov ecx, 0xad96ac; jmp 0x724f60 */
void FUN_0097a0da(void)
{
    h_00724f60(&g_00ad96ac);
}

/* 0x0097a0e4  mov ecx, 0xad96c8; jmp 0x724f60 */
void FUN_0097a0e4(void)
{
    h_00724f60(&g_00ad96c8);
}

/* 0x0097a0ee  mov ecx, 0xad96e4; jmp 0x724f60 */
void FUN_0097a0ee(void)
{
    h_00724f60(&g_00ad96e4);
}

/* 0x0097a0f8  mov ecx, 0xad9700; jmp 0x724f60 */
void FUN_0097a0f8(void)
{
    h_00724f60(&g_00ad9700);
}

/* 0x0097a102  mov ecx, 0xad971c; jmp 0x724f60 */
void FUN_0097a102(void)
{
    h_00724f60(&g_00ad971c);
}

/* 0x0097a10c  mov ecx, 0xad9738; jmp 0x724f60 */
void FUN_0097a10c(void)
{
    h_00724f60(&g_00ad9738);
}

/* 0x0097a116  mov ecx, 0xad9754; jmp 0x724f60 */
void FUN_0097a116(void)
{
    h_00724f60(&g_00ad9754);
}

/* 0x0097a120  mov ecx, 0xad9770; jmp 0x724f60 */
void FUN_0097a120(void)
{
    h_00724f60(&g_00ad9770);
}

/* 0x0097a12a  mov ecx, 0xad978c; jmp 0x724f60 */
void FUN_0097a12a(void)
{
    h_00724f60(&g_00ad978c);
}

/* 0x0097a134  mov ecx, 0xad97a8; jmp 0x724f60 */
void FUN_0097a134(void)
{
    h_00724f60(&g_00ad97a8);
}

/* 0x0097a13e  mov ecx, 0xad97c4; jmp 0x724f60 */
void FUN_0097a13e(void)
{
    h_00724f60(&g_00ad97c4);
}

/* 0x0097a148  mov ecx, 0xad97e0; jmp 0x724f60 */
void FUN_0097a148(void)
{
    h_00724f60(&g_00ad97e0);
}

/* 0x0097a152  mov ecx, 0xad97fc; jmp 0x724f60 */
void FUN_0097a152(void)
{
    h_00724f60(&g_00ad97fc);
}

/* 0x0097c507  mov ecx, 0xada148; jmp 0x724f60 */
void FUN_0097c507(void)
{
    h_00724f60(&g_00ada148);
}

/* 0x00983111  mov ecx, 0xada8a0; jmp 0x8214a0 */
void FUN_00983111(void)
{
    h_008214a0(&g_00ada8a0);
}

/* 0x00986dbc  mov ecx, 0xadb348; jmp 0x8214a0 */
void FUN_00986dbc(void)
{
    h_008214a0(&g_00adb348);
}

/* 0x00988a8f  mov ecx, 0xadb598; jmp 0x8214a0 */
void FUN_00988a8f(void)
{
    h_008214a0(&g_00adb598);
}

/* 0x0098c116  mov ecx, 0xadb928; jmp 0x8214a0 */
void FUN_0098c116(void)
{
    h_008214a0(&g_00adb928);
}

/* 0x0098e832  mov ecx, 0xadbe80; jmp 0x8214a0 */
void FUN_0098e832(void)
{
    h_008214a0(&g_00adbe80);
}

/* 0x0098e850  mov ecx, 0xadbec8; jmp 0x8214a0 */
void FUN_0098e850(void)
{
    h_008214a0(&g_00adbec8);
}

/* 0x0098e85a  mov ecx, 0xadbee0; jmp 0x8214a0 */
void FUN_0098e85a(void)
{
    h_008214a0(&g_00adbee0);
}

/* 0x0098e864  mov ecx, 0xadbef8; jmp 0x8214a0 */
void FUN_0098e864(void)
{
    h_008214a0(&g_00adbef8);
}

/* 0x00995579  mov ecx, 0xadf2a0; jmp 0x8214a0 */
void FUN_00995579(void)
{
    h_008214a0(&g_00adf2a0);
}

/* 0x0099558d  mov ecx, 0xadf2d0; jmp 0x8214a0 */
void FUN_0099558d(void)
{
    h_008214a0(&g_00adf2d0);
}

/* 0x00999d15  mov ecx, 0xae1770; jmp 0x8214a0 */
void FUN_00999d15(void)
{
    h_008214a0(&g_00ae1770);
}

/* 0x00999d37  mov ecx, 0xae1728; jmp 0x8214a0 */
void FUN_00999d37(void)
{
    h_008214a0(&g_00ae1728);
}

/* 0x00999d41  mov ecx, 0xae1740; jmp 0x8214a0 */
void FUN_00999d41(void)
{
    h_008214a0(&g_00ae1740);
}

/* 0x009a34e1  mov ecx, 0xaf2af0; jmp 0x8214a0 */
void FUN_009a34e1(void)
{
    h_008214a0(&g_00af2af0);
}

/* 0x009a34f5  mov ecx, 0xaf2b20; jmp 0x8214a0 */
void FUN_009a34f5(void)
{
    h_008214a0(&g_00af2b20);
}

/* 0x009a34ff  mov ecx, 0xaf2b38; jmp 0x8214a0 */
void FUN_009a34ff(void)
{
    h_008214a0(&g_00af2b38);
}

/* 0x009a3509  mov ecx, 0xaf2b50; jmp 0x8214a0 */
void FUN_009a3509(void)
{
    h_008214a0(&g_00af2b50);
}

/* 0x009a3513  mov ecx, 0xaf2b68; jmp 0x8214a0 */
void FUN_009a3513(void)
{
    h_008214a0(&g_00af2b68);
}

/* 0x009a351d  mov ecx, 0xaf2b80; jmp 0x8214a0 */
void FUN_009a351d(void)
{
    h_008214a0(&g_00af2b80);
}

/* 0x009a3527  mov ecx, 0xaf2b98; jmp 0x8214a0 */
void FUN_009a3527(void)
{
    h_008214a0(&g_00af2b98);
}

/* 0x009ca610  mov ecx, 0xb03d80; jmp 0x839780 */
void FUN_009ca610(void)
{
    h_00839780(&g_00b03d80);
}
