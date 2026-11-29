/* w3 wave 5: 6-byte leaf units — import thunks, fixed pointers, tag returns.
 *
 * 61 units return the address of a fixed .rdata/.data object, 33 jump through
 * their import table slot, four return a small class tag, and two handle a
 * single argument.  Each address is bound per entry in the registry fragment.
 */

/* ---- fixed-object returns ---- */

extern char data_a20cf8;
extern char data_a20de8;
extern char data_ad0234;
extern char data_a343b8;
extern char data_a349ac;
extern char data_a34a00;
extern char data_a34a8c;
extern char data_a34b6c;
extern char data_a34bc0;
extern char data_a34c30;
extern char data_a3508c;
extern char data_a351bc;
extern char data_a35274;
extern char data_a35510;
extern char data_a35c48;
extern char data_a35ed4;
extern char data_ad03a8;
extern char data_a372f8;
extern char data_a37700;
extern char data_a37898;
extern char data_a379cc;
extern char data_a37ad4;
extern char data_a37d58;
extern char data_a37f3c;
extern char data_a3807c;
extern char data_a388f4;
extern char data_a38a3c;
extern char data_a38b58;
extern char data_a38c60;
extern char data_a38d40;
extern char data_a38e20;
extern char data_a38f14;
extern char data_a390ac;
extern char data_a391f0;
extern char data_a393f0;
extern char data_a39714;
extern char data_a39c4c;
extern char data_a39c8c;
extern char data_a3a100;
extern char data_a3a48c;
extern char data_a3a608;
extern char data_a3ab9c;
extern char data_a3ae60;
extern char data_a3af48;
extern char data_a3b1d4;
extern char data_a3b818;
extern char data_a3bd7c;
extern char data_ad07e0;
extern char data_ad0858;
extern char data_a3cc70;
extern char data_a3cda8;
extern char data_a3cecc;
extern char data_a3d090;
extern char data_a3d67c;
extern char data_a3d73c;
extern char data_a3df7c;
extern char data_a3e120;
extern char data_a3eb70;
extern char data_a57958;
extern char data_a57a48;
extern char data_a57b38;

/* 0x00847cc0  mov eax,0xa20cf8; ret */
void *FUN_00847cc0(void) { return &data_a20cf8; }
/* 0x00847d90  mov eax,0xa20de8; ret */
void *FUN_00847d90(void) { return &data_a20de8; }
/* 0x0084fc20  mov eax,0xad0234; ret */
void *FUN_0084fc20(void) { return &data_ad0234; }
/* 0x0085db70  mov eax,0xa343b8; ret */
void *FUN_0085db70(void) { return &data_a343b8; }
/* 0x0085e460  mov eax,0xa349ac; ret */
void *FUN_0085e460(void) { return &data_a349ac; }
/* 0x0085e590  mov eax,0xa34a00; ret */
void *FUN_0085e590(void) { return &data_a34a00; }
/* 0x0085e5d0  mov eax,0xa34a8c; ret */
void *FUN_0085e5d0(void) { return &data_a34a8c; }
/* 0x0085e600  mov eax,0xa34b6c; ret */
void *FUN_0085e600(void) { return &data_a34b6c; }
/* 0x0085e6a0  mov eax,0xa34bc0; ret */
void *FUN_0085e6a0(void) { return &data_a34bc0; }
/* 0x0085e6d0  mov eax,0xa34c30; ret */
void *FUN_0085e6d0(void) { return &data_a34c30; }
/* 0x00865190  mov eax,0xa3508c; ret */
void *FUN_00865190(void) { return &data_a3508c; }
/* 0x008651c0  mov eax,0xa351bc; ret */
void *FUN_008651c0(void) { return &data_a351bc; }
/* 0x008651f0  mov eax,0xa35274; ret */
void *FUN_008651f0(void) { return &data_a35274; }
/* 0x00866da0  mov eax,0xa35510; ret */
void *FUN_00866da0(void) { return &data_a35510; }
/* 0x00869eb0  mov eax,0xa35c48; ret */
void *FUN_00869eb0(void) { return &data_a35c48; }
/* 0x0086a430  mov eax,0xa35ed4; ret */
void *FUN_0086a430(void) { return &data_a35ed4; }
/* 0x0086bda0  mov eax,0xad03a8; ret */
void *FUN_0086bda0(void) { return &data_ad03a8; }
/* 0x00871d40  mov eax,0xa372f8; ret */
void *FUN_00871d40(void) { return &data_a372f8; }
/* 0x008736b0  mov eax,0xa37700; ret */
void *FUN_008736b0(void) { return &data_a37700; }
/* 0x00873700  mov eax,0xa37898; ret */
void *FUN_00873700(void) { return &data_a37898; }
/* 0x00873750  mov eax,0xa379cc; ret */
void *FUN_00873750(void) { return &data_a379cc; }
/* 0x00873780  mov eax,0xa37ad4; ret */
void *FUN_00873780(void) { return &data_a37ad4; }
/* 0x008738a0  mov eax,0xa37d58; ret */
void *FUN_008738a0(void) { return &data_a37d58; }
/* 0x00873b90  mov eax,0xa37f3c; ret */
void *FUN_00873b90(void) { return &data_a37f3c; }
/* 0x00874080  mov eax,0xa3807c; ret */
void *FUN_00874080(void) { return &data_a3807c; }
/* 0x008748c0  mov eax,0xa388f4; ret */
void *FUN_008748c0(void) { return &data_a388f4; }
/* 0x00874930  mov eax,0xa38a3c; ret */
void *FUN_00874930(void) { return &data_a38a3c; }
/* 0x00874960  mov eax,0xa38b58; ret */
void *FUN_00874960(void) { return &data_a38b58; }
/* 0x00874990  mov eax,0xa38c60; ret */
void *FUN_00874990(void) { return &data_a38c60; }
/* 0x008749c0  mov eax,0xa38d40; ret */
void *FUN_008749c0(void) { return &data_a38d40; }
/* 0x008749f0  mov eax,0xa38e20; ret */
void *FUN_008749f0(void) { return &data_a38e20; }
/* 0x00874a20  mov eax,0xa38f14; ret */
void *FUN_00874a20(void) { return &data_a38f14; }
/* 0x00874ac0  mov eax,0xa390ac; ret */
void *FUN_00874ac0(void) { return &data_a390ac; }
/* 0x00874af0  mov eax,0xa391f0; ret */
void *FUN_00874af0(void) { return &data_a391f0; }
/* 0x00874b20  mov eax,0xa393f0; ret */
void *FUN_00874b20(void) { return &data_a393f0; }
/* 0x00875710  mov eax,0xa39714; ret */
void *FUN_00875710(void) { return &data_a39714; }
/* 0x0087a9d0  mov eax,0xa39c4c; ret */
void *FUN_0087a9d0(void) { return &data_a39c4c; }
/* 0x0087aa00  mov eax,0xa39c8c; ret */
void *FUN_0087aa00(void) { return &data_a39c8c; }
/* 0x0087b260  mov eax,0xa3a100; ret */
void *FUN_0087b260(void) { return &data_a3a100; }
/* 0x0087bd80  mov eax,0xa3a48c; ret */
void *FUN_0087bd80(void) { return &data_a3a48c; }
/* 0x0087c020  mov eax,0xa3a608; ret */
void *FUN_0087c020(void) { return &data_a3a608; }
/* 0x0087d7f0  mov eax,0xa3ab9c; ret */
void *FUN_0087d7f0(void) { return &data_a3ab9c; }
/* 0x0087df60  mov eax,0xa3ae60; ret */
void *FUN_0087df60(void) { return &data_a3ae60; }
/* 0x0087dfd0  mov eax,0xa3af48; ret */
void *FUN_0087dfd0(void) { return &data_a3af48; }
/* 0x0087eca0  mov eax,0xa3b1d4; ret */
void *FUN_0087eca0(void) { return &data_a3b1d4; }
/* 0x0087fed0  mov eax,0xa3b818; ret */
void *FUN_0087fed0(void) { return &data_a3b818; }
/* 0x00884ca0  mov eax,0xa3bd7c; ret */
void *FUN_00884ca0(void) { return &data_a3bd7c; }
/* 0x00888270  mov eax,0xad07e0; ret */
void *FUN_00888270(void) { return &data_ad07e0; }
/* 0x00888c90  mov eax,0xad0858; ret */
void *FUN_00888c90(void) { return &data_ad0858; }
/* 0x0088bd30  mov eax,0xa3cc70; ret */
void *FUN_0088bd30(void) { return &data_a3cc70; }
/* 0x0088bd60  mov eax,0xa3cda8; ret */
void *FUN_0088bd60(void) { return &data_a3cda8; }
/* 0x0088bdd0  mov eax,0xa3cecc; ret */
void *FUN_0088bdd0(void) { return &data_a3cecc; }
/* 0x0088be00  mov eax,0xa3d090; ret */
void *FUN_0088be00(void) { return &data_a3d090; }
/* 0x0088f1d0  mov eax,0xa3d67c; ret */
void *FUN_0088f1d0(void) { return &data_a3d67c; }
/* 0x0088f200  mov eax,0xa3d73c; ret */
void *FUN_0088f200(void) { return &data_a3d73c; }
/* 0x008956e0  mov eax,0xa3df7c; ret */
void *FUN_008956e0(void) { return &data_a3df7c; }
/* 0x00895710  mov eax,0xa3e120; ret */
void *FUN_00895710(void) { return &data_a3e120; }
/* 0x0089de90  mov eax,0xa3eb70; ret */
void *FUN_0089de90(void) { return &data_a3eb70; }
/* 0x0094c500  mov eax,0xa57958; ret */
void *FUN_0094c500(void) { return &data_a57958; }
/* 0x0094c5a0  mov eax,0xa57a48; ret */
void *FUN_0094c5a0(void) { return &data_a57a48; }
/* 0x0094c630  mov eax,0xa57b38; ret */
void *FUN_0094c630(void) { return &data_a57b38; }

/* ---- small tag returns ---- */

/* 0x008dee40  mov eax,0x42; ret */
int FUN_008dee40(void) { return 66; }
/* 0x008df250  mov eax,0xc; ret */
int FUN_008df250(void) { return 12; }
/* 0x008df930  mov eax,0x35; ret */
int FUN_008df930(void) { return 53; }
/* 0x008e15b0  mov eax,0x21; ret */
int FUN_008e15b0(void) { return 33; }

/* ---- argument handling ---- */

/* 0x008fa580  mov eax,[ecx+0x28]; ret 0x10  (four stack arguments) */
int __fastcall FUN_008fa580(void *self, int unused, int a, int b, int c, int d)
{
    (void)unused; (void)a; (void)b; (void)c; (void)d;
    return *(int *)((char *)self + 0x28);
}

/* 0x009418e0  mov ax,[esp+4]; ret  (__cdecl word identity) */
unsigned short FUN_009418e0(unsigned short value)
{
    return value;
}

/* ---- import thunks: jmp dword ptr [__imp_...] ---- */

extern void (*rewind_iat)(void);
extern void (*fwrite_iat)(void);
extern void (*fseek_iat)(void);
extern void (*_CIatan_iat)(void);
extern void (*_itoa_s_iat)(void);
extern void (*fprintf_iat)(void);
extern void (*_unlock_iat)(void);
extern void (*except_handler4_common_iat)(void);
extern void (*initterm_iat)(void);
extern void (*_crt_debugger_hook_iat)(void);
extern void (*D3DXCreateEffect_iat)(void);
extern void (*D3DXCompileShader_iat)(void);
extern void (*Ordinal_3_iat)(void);
extern void (*setSoftwareFormat_iat)(void);
extern void (*setSpeakerMode_iat)(void);
extern void (*getNumDrivers_iat)(void);
extern void (*getUserData_iat)(void);
extern void (*playDSP_iat)(void);
extern void (*createDSP_iat)(void);
extern void (*init_iat)(void);
extern void (*getInfo_iat)(void);
extern void (*getParentGroup_iat)(void);
extern void (*getPropertyByIndex_iat)(void);
extern void (*unload_iat)(void);
extern void (*set3DNumListeners_iat)(void);
extern void (*setPaused_iat)(void);
extern void (*getParameter_iat)(void);
extern void (*setCallback_iat)(void);
extern void (*keyOff_iat)(void);
extern void (*load_iat)(void);
extern void (*__iob_func_iat)(void);
extern void (*setjmp3_iat)(void);
extern void (*D3DXCreateVolumeTextureFromFileInMemoryEx_iat)(void);

/* 0x0083e572  jmp dword ptr [0x009cc540] */
__declspec(naked) void FUN_0083e572(void) { __asm { jmp dword ptr [rewind_iat] } }
/* 0x0083e584  jmp dword ptr [0x009cc534] */
__declspec(naked) void FUN_0083e584(void) { __asm { jmp dword ptr [fwrite_iat] } }
/* 0x0083e596  jmp dword ptr [0x009cc528] */
__declspec(naked) void FUN_0083e596(void) { __asm { jmp dword ptr [fseek_iat] } }
/* 0x0083e5d0  jmp dword ptr [0x009cc51c] */
__declspec(naked) void FUN_0083e5d0(void) { __asm { jmp dword ptr [_CIatan_iat] } }
/* 0x0083e832  jmp dword ptr [0x009cc510] */
__declspec(naked) void FUN_0083e832(void) { __asm { jmp dword ptr [_itoa_s_iat] } }
/* 0x0083e844  jmp dword ptr [0x009cc504] */
__declspec(naked) void FUN_0083e844(void) { __asm { jmp dword ptr [fprintf_iat] } }
/* 0x0083ea08  jmp dword ptr [0x009cc2b0] */
__declspec(naked) void FUN_0083ea08(void) { __asm { jmp dword ptr [_unlock_iat] } }
/* 0x0083ea1a  jmp dword ptr [0x009cc2c8] */
__declspec(naked) void FUN_0083ea1a(void) { __asm { jmp dword ptr [except_handler4_common_iat] } }
/* 0x0083ec1e  jmp dword ptr [0x009cc2e4] */
__declspec(naked) void FUN_0083ec1e(void) { __asm { jmp dword ptr [initterm_iat] } }
/* 0x0083edb4  jmp dword ptr [0x009cc308] */
__declspec(naked) void FUN_0083edb4(void) { __asm { jmp dword ptr [_crt_debugger_hook_iat] } }
/* 0x0083edc6  jmp dword ptr [0x009cc6c4] */
__declspec(naked) void FUN_0083edc6(void) { __asm { jmp dword ptr [D3DXCreateEffect_iat] } }
/* 0x0083edd8  jmp dword ptr [0x009cc6d0] */
__declspec(naked) void FUN_0083edd8(void) { __asm { jmp dword ptr [D3DXCompileShader_iat] } }
/* 0x0083edea  jmp dword ptr [0x009cc6a4] */
__declspec(naked) void FUN_0083edea(void) { __asm { jmp dword ptr [Ordinal_3_iat] } }
/* 0x0083edfc  jmp dword ptr [0x009cc764] */
__declspec(naked) void FUN_0083edfc(void) { __asm { jmp dword ptr [setSoftwareFormat_iat] } }
/* 0x0083ee0e  jmp dword ptr [0x009cc770] */
__declspec(naked) void FUN_0083ee0e(void) { __asm { jmp dword ptr [setSpeakerMode_iat] } }
/* 0x0083ee20  jmp dword ptr [0x009cc77c] */
__declspec(naked) void FUN_0083ee20(void) { __asm { jmp dword ptr [getNumDrivers_iat] } }
/* 0x0083ee38  jmp dword ptr [0x009cc78c] */
__declspec(naked) void FUN_0083ee38(void) { __asm { jmp dword ptr [getUserData_iat] } }
/* 0x0083ee4a  jmp dword ptr [0x009cc760] */
__declspec(naked) void FUN_0083ee4a(void) { __asm { jmp dword ptr [playDSP_iat] } }
/* 0x0083ee5c  jmp dword ptr [0x009cc7a0] */
__declspec(naked) void FUN_0083ee5c(void) { __asm { jmp dword ptr [createDSP_iat] } }
/* 0x0083ee6e  jmp dword ptr [0x009cc70c] */
__declspec(naked) void FUN_0083ee6e(void) { __asm { jmp dword ptr [init_iat] } }
/* 0x0083ee80  jmp dword ptr [0x009cc748] */
__declspec(naked) void FUN_0083ee80(void) { __asm { jmp dword ptr [getInfo_iat] } }
/* 0x0083ee92  jmp dword ptr [0x009cc6f4] */
__declspec(naked) void FUN_0083ee92(void) { __asm { jmp dword ptr [getParentGroup_iat] } }
/* 0x0083eea4  jmp dword ptr [0x009cc6e8] */
__declspec(naked) void FUN_0083eea4(void) { __asm { jmp dword ptr [getPropertyByIndex_iat] } }
/* 0x0083eeb6  jmp dword ptr [0x009cc6dc] */
__declspec(naked) void FUN_0083eeb6(void) { __asm { jmp dword ptr [unload_iat] } }
/* 0x0083eec8  jmp dword ptr [0x009cc730] */
__declspec(naked) void FUN_0083eec8(void) { __asm { jmp dword ptr [set3DNumListeners_iat] } }
/* 0x0083eeda  jmp dword ptr [0x009cc73c] */
__declspec(naked) void FUN_0083eeda(void) { __asm { jmp dword ptr [setPaused_iat] } }
/* 0x0083eeec  jmp dword ptr [0x009cc74c] */
__declspec(naked) void FUN_0083eeec(void) { __asm { jmp dword ptr [getParameter_iat] } }
/* 0x0083eefe  jmp dword ptr [0x009cc720] */
__declspec(naked) void FUN_0083eefe(void) { __asm { jmp dword ptr [setCallback_iat] } }
/* 0x0083ef10  jmp dword ptr [0x009cc750] */
__declspec(naked) void FUN_0083ef10(void) { __asm { jmp dword ptr [keyOff_iat] } }
/* 0x0083ef22  jmp dword ptr [0x009cc718] */
__declspec(naked) void FUN_0083ef22(void) { __asm { jmp dword ptr [load_iat] } }
/* 0x00904916  jmp dword ptr [0x009cc3c0] */
__declspec(naked) void FUN_00904916(void) { __asm { jmp dword ptr [__iob_func_iat] } }
/* 0x009049ac  jmp dword ptr [0x009cc314] */
__declspec(naked) void FUN_009049ac(void) { __asm { jmp dword ptr [setjmp3_iat] } }
/* 0x009049be  jmp dword ptr [0x009cc6bc] */
__declspec(naked) void FUN_009049be(void) { __asm { jmp dword ptr [D3DXCreateVolumeTextureFromFileInMemoryEx_iat] } }
