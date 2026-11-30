/* EH cleanup funclet (wave 11b): inherited EBP load then tail jump.
 * C shape: pass enclosing frame global to the helper; inherited EBP needs asm. */
extern "C" void FUN_823d7f(void);
extern "C" __declspec(naked) void FUN_00823e11(void) { __asm { mov esi, [ebp+8] } __asm { jmp FUN_823d7f } }
