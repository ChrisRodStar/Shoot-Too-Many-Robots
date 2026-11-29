/* w2 wave 10: field accessors, global float/double loads and constants.
 * Generated from the per-unit disassembly; shapes are
 *   mov  N(%ecx),%eax ; ret / lea N(%ecx),%eax ; ret / mov N(%ecx),%al ; ret
 *   flds N(%ecx) ; ret / flds|fldl <abs> ; ret / mov <abs>,%eax ; ret
 *   mov  $imm,%eax ; ret / mov [ecx+N],%eax ; mov %eax,[ecx+M] ; ret
 *   mov  $vtbl,(%ecx) ; ret
 */

int __fastcall FUN_0047ee20(unsigned char *s, int u) { return *(int *)(s + 412); }
int __fastcall FUN_004823e0(unsigned char *s, int u) { return *(int *)(s + 2084); }
int __fastcall FUN_004825d0(unsigned char *s, int u) { return *(int *)(s + 364); }
int __fastcall FUN_00482700(unsigned char *s, int u) { return *(int *)(s + 2000); }
int __fastcall FUN_00483990(unsigned char *s, int u) { return *(int *)(s + 2068); }
int __fastcall FUN_0052ffa0(unsigned char *s, int u) { return *(int *)(s + 248); }
int __fastcall FUN_005395b0(unsigned char *s, int u) { return *(int *)(s + 1568); }
int __fastcall FUN_0055d2f0(unsigned char *s, int u) { return *(int *)(s + -256); }
int __fastcall FUN_00560960(unsigned char *s, int u) { return *(int *)(s + 416); }
int __fastcall FUN_005612c0(unsigned char *s, int u) { return *(int *)(s + 648); }
int __fastcall FUN_005615c0(unsigned char *s, int u) { return *(int *)(s + 644); }
int __fastcall FUN_00577030(unsigned char *s, int u) { return *(int *)(s + 528); }
int __fastcall FUN_00577040(unsigned char *s, int u) { return *(int *)(s + 512); }
int __fastcall FUN_00577050(unsigned char *s, int u) { return *(int *)(s + 516); }
int __fastcall FUN_00577100(unsigned char *s, int u) { return *(int *)(s + 524); }
int __fastcall FUN_005c8070(unsigned char *s, int u) { return *(int *)(s + 204); }
void *__fastcall FUN_0047ee30(unsigned char *s, int u) { return s + 196; }
void *__fastcall FUN_0047ee40(unsigned char *s, int u) { return s + 248; }
void *__fastcall FUN_0047ee50(unsigned char *s, int u) { return s + 272; }
void *__fastcall FUN_0047ee60(unsigned char *s, int u) { return s + 284; }
void *__fastcall FUN_00483fc0(unsigned char *s, int u) { return s + 1980; }
void *__fastcall FUN_0051ecc0(unsigned char *s, int u) { return s + 160; }
void *__fastcall FUN_00577070(unsigned char *s, int u) { return s + 580; }
void *__fastcall FUN_00577080(unsigned char *s, int u) { return s + 604; }
void *__fastcall FUN_00577090(unsigned char *s, int u) { return s + 628; }
void *__fastcall FUN_005770a0(unsigned char *s, int u) { return s + 640; }
void *__fastcall FUN_005770f0(unsigned char *s, int u) { return s + 1414; }
unsigned char __fastcall FUN_004293f0(unsigned char *s, int u) { return *(s + 640); }
unsigned char __fastcall FUN_0047ee70(unsigned char *s, int u) { return *(s + 408); }
unsigned char __fastcall FUN_0047ee80(unsigned char *s, int u) { return *(s + 409); }
unsigned char __fastcall FUN_0047ee90(unsigned char *s, int u) { return *(s + 410); }
unsigned char __fastcall FUN_0047eea0(unsigned char *s, int u) { return *(s + 411); }
unsigned char __fastcall FUN_00517890(unsigned char *s, int u) { return *(s + 1016); }
unsigned char __fastcall FUN_0055d300(unsigned char *s, int u) { return *(s + 280); }
unsigned char __fastcall FUN_0055de10(unsigned char *s, int u) { return *(s + 880); }
unsigned char __fastcall FUN_005604b0(unsigned char *s, int u) { return *(s + 1020); }
unsigned char __fastcall FUN_005770b0(unsigned char *s, int u) { return *(s + 1409); }
unsigned char __fastcall FUN_005770c0(unsigned char *s, int u) { return *(s + 1410); }
unsigned char __fastcall FUN_005770d0(unsigned char *s, int u) { return *(s + 1411); }
unsigned char __fastcall FUN_005770e0(unsigned char *s, int u) { return *(s + 1412); }
unsigned char __fastcall FUN_005b7870(unsigned char *s, int u) { return *(s + 632); }
unsigned char __fastcall FUN_005c9820(unsigned char *s, int u) { return *(s + 212); }
unsigned char __fastcall FUN_005c9830(unsigned char *s, int u) { return *(s + 213); }
unsigned char __fastcall FUN_005d1030(unsigned char *s, int u) { return *(s + 256); }
float __fastcall FUN_00447fe0(unsigned char *s, int u) { return *(float *)(s + 704); }
float __fastcall FUN_0055d360(unsigned char *s, int u) { return *(float *)(s + 720); }
void __fastcall FUN_005b2e40(unsigned char *s, int u) { *(int *)(s + 8) = *(int *)(s + 4); }
void __fastcall FUN_005b2e50(unsigned char *s, int u) { *(int *)(s + 4) = *(int *)(s + 8); }

extern float g_009d3e4c;
extern float g_009e342c;
extern float g_009ce334;
extern float g_009e2300;
extern float g_00ae01c4;
extern float g_00ac2720;
extern double d_009f3bec;
extern double d_009f3bf4;
extern unsigned int i_00ad21e4;
extern char p_00a61d68[];
extern char p_00ad431c[];
extern char p_00ad4344[];
extern char p_00a62268[];
extern char p_00ad4364[];
extern char vt_009ce248[];
extern char vt_009ce240[];

float FUN_00496ae0(void) { return g_009d3e4c; }
float FUN_004f2f20(void) { return g_009e342c; }
float FUN_004f2f40(void) { return g_009ce334; }
float FUN_0055a710(void) { return g_009e2300; }
float FUN_005715d0(void) { return g_00ae01c4; }
float FUN_005715e0(void) { return g_00ac2720; }
double FUN_00608a00(void) { return d_009f3bec; }
double FUN_00608a10(void) { return d_009f3bf4; }
unsigned int FUN_0096ba10(void) { return i_00ad21e4; }
char *FUN_00971380(void) { return p_00a61d68; }
char *FUN_009743d0(void) { return p_00ad431c; }
char *FUN_00974a50(void) { return p_00ad4344; }
char *FUN_00974a60(void) { return p_00a62268; }
char *FUN_00974aa0(void) { return p_00ad4364; }
int FUN_0096c850(void) { return 7200; }
int FUN_00971480(void) { return 300; }
int FUN_00971490(void) { return 6; }
void __fastcall FUN_004011f0(void *self, int u) { *(unsigned int *)self = (unsigned int)vt_009ce248; }
void __fastcall FUN_005d4a60(void *self, int u) { *(unsigned int *)self = (unsigned int)vt_009ce240; }
