/* bank_0065: constant-returning accessors.
 *
 * 108 units in this bank are exactly `mov eax,<imm32>; ret` (6 bytes) and
 * return one of the string/object constants in .rdata between 0x00a1418c and
 * 0x00a16084.  Each one is an external data symbol bound by relocation, so
 * the pointer is checked against the original image, not hard-coded.
 */

extern char s_00796a60[];
extern char s_00796b20[];
extern char s_00796b30[];
extern char s_00796b80[];
extern char s_00796b90[];
extern char s_00796c50[];
extern char s_00796c60[];
extern char s_00796cb0[];
extern char s_00796cc0[];
extern char s_00796d10[];
extern char s_00796d20[];
extern char s_00796d70[];
extern char s_00796d80[];
extern char s_00796dd0[];
extern char s_00796de0[];
extern char s_00796e30[];
extern char s_00796e40[];
extern char s_00796e90[];
extern char s_00796ea0[];
extern char s_00796ef0[];
extern char s_00796f00[];
extern char s_00796f50[];
extern char s_00796f60[];
extern char s_00797010[];
extern char s_00797020[];
extern char s_00797070[];
extern char s_00797080[];
extern char s_007970e0[];
extern char s_00797130[];
extern char s_00797140[];
extern char s_00797190[];
extern char s_007971a0[];
extern char s_007971f0[];
extern char s_00797200[];
extern char s_00797250[];
extern char s_00797260[];
extern char s_007972b0[];
extern char s_007972c0[];
extern char s_00797310[];
extern char s_00797320[];
extern char s_00797370[];
extern char s_00797380[];
extern char s_007973d0[];
extern char s_007973e0[];
extern char s_00797430[];
extern char s_00797440[];
extern char s_00797490[];
extern char s_00797540[];
extern char s_00797550[];
extern char s_007975a0[];
extern char s_007975b0[];
extern char s_00797610[];
extern char s_00797620[];
extern char s_00797670[];
extern char s_00797680[];
extern char s_007976d0[];
extern char s_007976e0[];
extern char s_00797730[];
extern char s_00797740[];
extern char s_00797790[];
extern char s_007977a0[];
extern char s_007977f0[];
extern char s_00797800[];
extern char s_007978b0[];
extern char s_007978c0[];
extern char s_00797970[];
extern char s_00797980[];
extern char s_00797a50[];
extern char s_00797a60[];
extern char s_00797b20[];
extern char s_00797b30[];
extern char s_00797bf0[];
extern char s_00797c00[];
extern char s_00797cc0[];
extern char s_00797cd0[];
extern char s_00797d90[];
extern char s_00797da0[];
extern char s_00797e60[];
extern char s_00797e70[];
extern char s_00797f30[];
extern char s_00797f40[];
extern char s_00798000[];
extern char s_00798010[];
extern char s_007980d0[];
extern char s_007980e0[];
extern char s_007981a0[];
extern char s_007981b0[];
extern char s_00798280[];
extern char s_00798290[];
extern char s_00798350[];
extern char s_00798360[];
extern char s_00798430[];
extern char s_00798440[];
extern char s_00798510[];
extern char s_00798520[];
extern char s_007985e0[];
extern char s_007985f0[];
extern char s_007986a0[];
extern char s_007986b0[];
extern char s_00798760[];
extern char s_00798770[];
extern char s_007987c0[];
extern char s_007987d0[];
extern char s_00798820[];
extern char s_00798830[];
extern char s_007988f0[];
extern char s_00798900[];

char *FUN_00796a60(void) { return s_00796a60; }
char *FUN_00796b20(void) { return s_00796b20; }
char *FUN_00796b30(void) { return s_00796b30; }
char *FUN_00796b80(void) { return s_00796b80; }
char *FUN_00796b90(void) { return s_00796b90; }
char *FUN_00796c50(void) { return s_00796c50; }
char *FUN_00796c60(void) { return s_00796c60; }
char *FUN_00796cb0(void) { return s_00796cb0; }
char *FUN_00796cc0(void) { return s_00796cc0; }
char *FUN_00796d10(void) { return s_00796d10; }
char *FUN_00796d20(void) { return s_00796d20; }
char *FUN_00796d70(void) { return s_00796d70; }
char *FUN_00796d80(void) { return s_00796d80; }
char *FUN_00796dd0(void) { return s_00796dd0; }
char *FUN_00796de0(void) { return s_00796de0; }
char *FUN_00796e30(void) { return s_00796e30; }
char *FUN_00796e40(void) { return s_00796e40; }
char *FUN_00796e90(void) { return s_00796e90; }
char *FUN_00796ea0(void) { return s_00796ea0; }
char *FUN_00796ef0(void) { return s_00796ef0; }
char *FUN_00796f00(void) { return s_00796f00; }
char *FUN_00796f50(void) { return s_00796f50; }
char *FUN_00796f60(void) { return s_00796f60; }
char *FUN_00797010(void) { return s_00797010; }
char *FUN_00797020(void) { return s_00797020; }
char *FUN_00797070(void) { return s_00797070; }
char *FUN_00797080(void) { return s_00797080; }
/* 0x007970d0 returns the integer 101, not a pointer (units.json calls it
 * NetworkAnimSyncComponent::vfunc_03). */
int FUN_007970d0(void) { return 101; }
char *FUN_007970e0(void) { return s_007970e0; }
char *FUN_00797130(void) { return s_00797130; }
char *FUN_00797140(void) { return s_00797140; }
char *FUN_00797190(void) { return s_00797190; }
char *FUN_007971a0(void) { return s_007971a0; }
char *FUN_007971f0(void) { return s_007971f0; }
char *FUN_00797200(void) { return s_00797200; }
char *FUN_00797250(void) { return s_00797250; }
char *FUN_00797260(void) { return s_00797260; }
char *FUN_007972b0(void) { return s_007972b0; }
char *FUN_007972c0(void) { return s_007972c0; }
char *FUN_00797310(void) { return s_00797310; }
char *FUN_00797320(void) { return s_00797320; }
char *FUN_00797370(void) { return s_00797370; }
char *FUN_00797380(void) { return s_00797380; }
char *FUN_007973d0(void) { return s_007973d0; }
char *FUN_007973e0(void) { return s_007973e0; }
char *FUN_00797430(void) { return s_00797430; }
char *FUN_00797440(void) { return s_00797440; }
char *FUN_00797490(void) { return s_00797490; }
char *FUN_00797540(void) { return s_00797540; }
char *FUN_00797550(void) { return s_00797550; }
char *FUN_007975a0(void) { return s_007975a0; }
char *FUN_007975b0(void) { return s_007975b0; }
char *FUN_00797610(void) { return s_00797610; }
char *FUN_00797620(void) { return s_00797620; }
char *FUN_00797670(void) { return s_00797670; }
char *FUN_00797680(void) { return s_00797680; }
char *FUN_007976d0(void) { return s_007976d0; }
char *FUN_007976e0(void) { return s_007976e0; }
char *FUN_00797730(void) { return s_00797730; }
char *FUN_00797740(void) { return s_00797740; }
char *FUN_00797790(void) { return s_00797790; }
char *FUN_007977a0(void) { return s_007977a0; }
char *FUN_007977f0(void) { return s_007977f0; }
char *FUN_00797800(void) { return s_00797800; }
char *FUN_007978b0(void) { return s_007978b0; }
char *FUN_007978c0(void) { return s_007978c0; }
char *FUN_00797970(void) { return s_00797970; }
char *FUN_00797980(void) { return s_00797980; }
char *FUN_00797a50(void) { return s_00797a50; }
char *FUN_00797a60(void) { return s_00797a60; }
char *FUN_00797b20(void) { return s_00797b20; }
char *FUN_00797b30(void) { return s_00797b30; }
char *FUN_00797bf0(void) { return s_00797bf0; }
char *FUN_00797c00(void) { return s_00797c00; }
char *FUN_00797cc0(void) { return s_00797cc0; }
char *FUN_00797cd0(void) { return s_00797cd0; }
char *FUN_00797d90(void) { return s_00797d90; }
char *FUN_00797da0(void) { return s_00797da0; }
char *FUN_00797e60(void) { return s_00797e60; }
char *FUN_00797e70(void) { return s_00797e70; }
char *FUN_00797f30(void) { return s_00797f30; }
char *FUN_00797f40(void) { return s_00797f40; }
char *FUN_00798000(void) { return s_00798000; }
char *FUN_00798010(void) { return s_00798010; }
char *FUN_007980d0(void) { return s_007980d0; }
char *FUN_007980e0(void) { return s_007980e0; }
char *FUN_007981a0(void) { return s_007981a0; }
char *FUN_007981b0(void) { return s_007981b0; }
char *FUN_00798280(void) { return s_00798280; }
char *FUN_00798290(void) { return s_00798290; }
char *FUN_00798350(void) { return s_00798350; }
char *FUN_00798360(void) { return s_00798360; }
char *FUN_00798430(void) { return s_00798430; }
char *FUN_00798440(void) { return s_00798440; }
char *FUN_00798510(void) { return s_00798510; }
char *FUN_00798520(void) { return s_00798520; }
char *FUN_007985e0(void) { return s_007985e0; }
char *FUN_007985f0(void) { return s_007985f0; }
char *FUN_007986a0(void) { return s_007986a0; }
char *FUN_007986b0(void) { return s_007986b0; }
char *FUN_00798760(void) { return s_00798760; }
char *FUN_00798770(void) { return s_00798770; }
char *FUN_007987c0(void) { return s_007987c0; }
char *FUN_007987d0(void) { return s_007987d0; }
char *FUN_00798820(void) { return s_00798820; }
char *FUN_00798830(void) { return s_00798830; }
char *FUN_007988f0(void) { return s_007988f0; }
char *FUN_00798900(void) { return s_00798900; }
