/* w3 wave 3: PhysX C_* tag/typeinfo pairs, CRT import thunks, constant returns.
 *
 * Sizes and addresses come from units.json; each address is bound per entry in
 * the registry fragment, so the same source file serves all of them.
 */

/* 0x004efd40  mov eax,0xe73fffff; ret */
int FUN_004efd40(void) { return 3879731199; }

/* 0x0061f9a0  mov eax,0x8500; ret */
int FUN_0061f9a0(void) { return 34048; }

/* 0x0064b790  mov eax,0x8100; ret */
int FUN_0064b790(void) { return 33024; }

/* 0x0066d360  mov eax,0x14; ret */
int FUN_0066d360(void) { return 20; }

/* 0x0067add0  mov eax,0x28; ret */
int FUN_0067add0(void) { return 40; }

/* 0x007954a0  mov eax,0xa; ret */
int FUN_007954a0(void) { return 10; }

/* 0x00795d80  mov eax,0x1d; ret */
int FUN_00795d80(void) { return 29; }

/* 0x00796090  mov eax,0x29; ret */
int FUN_00796090(void) { return 41; }

/* 0x007962d0  mov eax,0x33; ret */
int FUN_007962d0(void) { return 51; }

/* 0x00796650  mov eax,0x38; ret */
int FUN_00796650(void) { return 56; }

/* 0x007968c0  mov eax,0x3f; ret */
int FUN_007968c0(void) { return 63; }

/* 0x0079dd50  mov eax,0x52; ret */
int FUN_0079dd50(void) { return 82; }

/* 0x0079ee40  mov eax,0x23; ret */
int FUN_0079ee40(void) { return 35; }

/* 0x0079f7d0  mov eax,0x2c; ret */
int FUN_0079f7d0(void) { return 44; }

/* 0x0079fc50  mov eax,0x3a; ret */
int FUN_0079fc50(void) { return 58; }

/* 0x007a0340  mov eax,0x3d; ret */
int FUN_007a0340(void) { return 61; }

/* 0x007a0ab0  mov eax,0x45; ret */
int FUN_007a0ab0(void) { return 69; }

/* 0x007a1200  mov eax,0x48; ret */
int FUN_007a1200(void) { return 72; }

/* 0x007a1930  mov eax,0x4c; ret */
int FUN_007a1930(void) { return 76; }

/* 0x007a20c0  mov eax,0x50; ret */
int FUN_007a20c0(void) { return 80; }

/* 0x007a2800  mov eax,0x57; ret */
int FUN_007a2800(void) { return 87; }

/* 0x007a4370  mov eax,0x49; ret */
int FUN_007a4370(void) { return 73; }

/* 0x007a9a70  mov eax,0x20; ret */
int FUN_007a9a70(void) { return 32; }

extern char data_acdff0;
extern char data_a1733c;
extern char data_a1743c;
extern char data_a175c4;
extern char data_a176b4;
extern char data_a178dc;
extern char data_a17bdc;
extern char data_a17d6c;
extern char data_a17efc;
extern char data_a180b4;
extern char data_a18254;
extern char data_a183f4;
extern char data_a18924;
extern char data_a18ac4;
extern char data_a18bc4;
extern char data_a18d5c;
extern char data_a18e6c;

/* 0x00751ff0  mov eax,0xacdff0; ret */
void *FUN_00751ff0(void) { return &data_acdff0; }

/* 0x0079da70  mov eax,0xa1733c; ret */
void *FUN_0079da70(void) { return &data_a1733c; }

/* 0x0079dbd0  mov eax,0xa1743c; ret */
void *FUN_0079dbd0(void) { return &data_a1743c; }

/* 0x0079ddc0  mov eax,0xa175c4; ret */
void *FUN_0079ddc0(void) { return &data_a175c4; }

/* 0x0079e7b0  mov eax,0xa176b4; ret */
void *FUN_0079e7b0(void) { return &data_a176b4; }

/* 0x0079f0c0  mov eax,0xa178dc; ret */
void *FUN_0079f0c0(void) { return &data_a178dc; }

/* 0x0079feb0  mov eax,0xa17bdc; ret */
void *FUN_0079feb0(void) { return &data_a17bdc; }

/* 0x007a05c0  mov eax,0xa17d6c; ret */
void *FUN_007a05c0(void) { return &data_a17d6c; }

/* 0x007a0d40  mov eax,0xa17efc; ret */
void *FUN_007a0d40(void) { return &data_a17efc; }

/* 0x007a1470  mov eax,0xa180b4; ret */
void *FUN_007a1470(void) { return &data_a180b4; }

/* 0x007a1bc0  mov eax,0xa18254; ret */
void *FUN_007a1bc0(void) { return &data_a18254; }

/* 0x007a2340  mov eax,0xa183f4; ret */
void *FUN_007a2340(void) { return &data_a183f4; }

/* 0x007a3ab0  mov eax,0xa18924; ret */
void *FUN_007a3ab0(void) { return &data_a18924; }

/* 0x007a41a0  mov eax,0xa18ac4; ret */
void *FUN_007a41a0(void) { return &data_a18ac4; }

/* 0x007a4250  mov eax,0xa18bc4; ret */
void *FUN_007a4250(void) { return &data_a18bc4; }

/* 0x007a43e0  mov eax,0xa18d5c; ret */
void *FUN_007a43e0(void) { return &data_a18d5c; }

/* 0x007a4de0  mov eax,0xa18e6c; ret */
void *FUN_007a4de0(void) { return &data_a18e6c; }

/* 0x0083dd54  jmp dword ptr [__imp_CxxFrameHandler3] */
extern void (*CxxFrameHandler3_iat)(void);
__declspec(naked) void FUN_0083dd54(void) { __asm { jmp dword ptr [CxxFrameHandler3_iat] } }

/* 0x0083e178  jmp dword ptr [__imp_stricmp] */
extern void (*stricmp_iat)(void);
__declspec(naked) void FUN_0083e178(void) { __asm { jmp dword ptr [stricmp_iat] } }

/* 0x0083e2aa  jmp dword ptr [__imp_strtoul] */
extern void (*strtoul_iat)(void);
__declspec(naked) void FUN_0083e2aa(void) { __asm { jmp dword ptr [strtoul_iat] } }

/* 0x0083e2c2  jmp dword ptr [__imp_floor] */
extern void (*floor_iat)(void);
__declspec(naked) void FUN_0083e2c2(void) { __asm { jmp dword ptr [floor_iat] } }

/* 0x0083e33e  jmp dword ptr [__imp_CIsin] */
extern void (*CIsin_iat)(void);
__declspec(naked) void FUN_0083e33e(void) { __asm { jmp dword ptr [CIsin_iat] } }

/* 0x0083e376  jmp dword ptr [__imp_strstr] */
extern void (*strstr_iat)(void);
__declspec(naked) void FUN_0083e376(void) { __asm { jmp dword ptr [strstr_iat] } }

/* 0x0083e388  jmp dword ptr [__imp_endthreadex] */
extern void (*endthreadex_iat)(void);
__declspec(naked) void FUN_0083e388(void) { __asm { jmp dword ptr [endthreadex_iat] } }

/* 0x0083e3c8  jmp dword ptr [__imp_strtod] */
extern void (*strtod_iat)(void);
__declspec(naked) void FUN_0083e3c8(void) { __asm { jmp dword ptr [strtod_iat] } }

/* 0x0083e3da  jmp dword ptr [__imp_strncmp] */
extern void (*strncmp_iat)(void);
__declspec(naked) void FUN_0083e3da(void) { __asm { jmp dword ptr [strncmp_iat] } }

/* 0x0083e490  jmp dword ptr [__imp_wcscoll] */
extern void (*wcscoll_iat)(void);
__declspec(naked) void FUN_0083e490(void) { __asm { jmp dword ptr [wcscoll_iat] } }

/* 0x0083e4a2  jmp dword ptr [__imp_atof] */
extern void (*atof_iat)(void);
__declspec(naked) void FUN_0083e4a2(void) { __asm { jmp dword ptr [atof_iat] } }

/* 0x0083e4b4  jmp dword ptr [__imp_strtol] */
extern void (*strtol_iat)(void);
__declspec(naked) void FUN_0083e4b4(void) { __asm { jmp dword ptr [strtol_iat] } }

/* 0x0083e4c6  jmp dword ptr [__imp_strtoui64] */
extern void (*strtoui64_iat)(void);
__declspec(naked) void FUN_0083e4c6(void) { __asm { jmp dword ptr [strtoui64_iat] } }
