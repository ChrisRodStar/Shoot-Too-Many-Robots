/* w8 ehtail: static catch-handler / unwind funclet stubs.
 *
 * Retail shape (10-11 bytes):
 *     mov ecx, <static frame object>   (or mov eax, <handler desc>)
 *     jmp   <shared helper>
 *
 * The first stub in a funclet tail-calls a shared helper with a pointer to a
 * *static* catch object, so the address is an immediate, not a frame local.
 * Per-unit C cannot express "tail-call helper with &global", so these are
 * labelled kind: asm_verified.  Helpers involved:
 *   0x008214a0  FUN_008214a0
 *   0x00724f60  FUN_00724f60
 *   0x00836a40  FUN_00836a40
 *   0x0083dd54  __CxxFrameHandler3 import thunk
 *
 * Leading `int3` after a shorter body is linker fill and is excused by the
 * verifier (body ends in a terminator).
 */

extern "C" void __cdecl FUN_008214a0(void);
extern "C" void __cdecl FUN_00724f60(void);
extern "C" void __cdecl FUN_00836a40(void);
extern "C" void __cdecl __CxxFrameHandler3(void);

/* 0x009c33d0  mov ecx,0xad9c8c; jmp FUN_008214a0 (+int3) */
extern "C" __declspec(naked) void FUN_009c33d0(void)
{
    __asm { mov ecx, 0xad9c8c }
    __asm { jmp FUN_008214a0 }
}

/* 0x009c4540  mov ecx,0xadb204; jmp FUN_008214a0 (+int3) */
extern "C" __declspec(naked) void FUN_009c4540(void)
{
    __asm { mov ecx, 0xadb204 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009c5e50  mov ecx,0xadd53c; jmp FUN_008214a0 (+int3) */
extern "C" __declspec(naked) void FUN_009c5e50(void)
{
    __asm { mov ecx, 0xadd53c }
    __asm { jmp FUN_008214a0 }
}

/* 0x009c6420  mov ecx,0xaddfa8; jmp FUN_008214a0 (+int3) */
extern "C" __declspec(naked) void FUN_009c6420(void)
{
    __asm { mov ecx, 0xaddfa8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009c8410  mov ecx,0xae2490; jmp FUN_008214a0 (+int3) */
extern "C" __declspec(naked) void FUN_009c8410(void)
{
    __asm { mov ecx, 0xae2490 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098311b  mov ecx,0xada8b8; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098311b(void)
{
    __asm { mov ecx, 0xada8b8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00986dc6  mov ecx,0xadb360; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00986dc6(void)
{
    __asm { mov ecx, 0xadb360 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00988a99  mov ecx,0xadb5b0; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00988a99(void)
{
    __asm { mov ecx, 0xadb5b0 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098c120  mov ecx,0xadb940; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098c120(void)
{
    __asm { mov ecx, 0xadb940 }
    __asm { jmp FUN_008214a0 }
}

/* 0x0098e83c  mov ecx,0xadbe98; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_0098e83c(void)
{
    __asm { mov ecx, 0xadbe98 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00995583  mov ecx,0xadf2b8; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00995583(void)
{
    __asm { mov ecx, 0xadf2b8 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00999d1f  mov ecx,0xae1788; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_00999d1f(void)
{
    __asm { mov ecx, 0xae1788 }
    __asm { jmp FUN_008214a0 }
}

/* 0x009a34eb  mov ecx,0xaf2b08; jmp FUN_008214a0 */
extern "C" __declspec(naked) void FUN_009a34eb(void)
{
    __asm { mov ecx, 0xaf2b08 }
    __asm { jmp FUN_008214a0 }
}

/* 0x00979ede  mov ecx,0xad916c; jmp FUN_00724f60 */
extern "C" __declspec(naked) void FUN_00979ede(void)
{
    __asm { mov ecx, 0xad916c }
    __asm { jmp FUN_00724f60 }
}

/* 0x0097c511  mov ecx,0xada164; jmp FUN_00724f60 */
extern "C" __declspec(naked) void FUN_0097c511(void)
{
    __asm { mov ecx, 0xada164 }
    __asm { jmp FUN_00724f60 }
}

/* 0x009c7470  mov ecx,0xae02a4; jmp FUN_00836a40 */
extern "C" __declspec(naked) void FUN_009c7470(void)
{
    __asm { mov ecx, 0xae02a4 }
    __asm { jmp FUN_00836a40 }
}

/* 0x009a1001  mov eax,0xaa1a70; jmp __CxxFrameHandler3 */
extern "C" __declspec(naked) void FUN_009a1001(void)
{
    __asm { mov eax, 0xaa1a70 }
    __asm { jmp __CxxFrameHandler3 }
}

/* 0x009a1140  mov eax,0xaa1c7c; jmp __CxxFrameHandler3 */
extern "C" __declspec(naked) void FUN_009a1140(void)
{
    __asm { mov eax, 0xaa1c7c }
    __asm { jmp __CxxFrameHandler3 }
}

/* 0x009a1e99  mov eax,0xaa2c60; jmp __CxxFrameHandler3 */
extern "C" __declspec(naked) void FUN_009a1e99(void)
{
    __asm { mov eax, 0xaa2c60 }
    __asm { jmp __CxxFrameHandler3 }
}
