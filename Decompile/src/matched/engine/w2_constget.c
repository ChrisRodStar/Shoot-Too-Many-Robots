/* w2: constant-address getters.
 *
 * Every body is `mov $imm,%eax; ret` (6 bytes): a no-argument function that
 * returns a fixed pointer into .data (the 0xa5xxxx range), i.e. a static
 * singleton / table accessor whose address the compiler folded to an
 * immediate.  Written as a plain cdecl function returning the literal.
 */

void *FUN_00971380(void) { return (void *)0x00a61d68; }
void *FUN_00974a60(void) { return (void *)0x00a62268; }
