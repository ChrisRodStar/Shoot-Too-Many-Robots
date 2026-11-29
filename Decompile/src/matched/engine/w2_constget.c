/* w2: constant-address getters.
 *
 * Every body is `mov $imm,%eax; ret` (6 bytes): a no-argument function that
 * returns a fixed pointer into .data (the 0xa5xxxx range), i.e. a static
 * singleton / table accessor whose address the compiler folded to an
 * immediate.  Written as a plain cdecl function returning the literal.
 */

void *FUN_0094c7e0(void) { return (void *)0x00a57d0c; }
void *FUN_0094c8d0(void) { return (void *)0x00a57da8; }
void *FUN_0094c980(void) { return (void *)0x00a57e44; }
void *FUN_0094ca10(void) { return (void *)0x00a57ee0; }
void *FUN_0094ca90(void) { return (void *)0x00a57f98; }
void *FUN_0094cac0(void) { return (void *)0x00a58034; }
void *FUN_0094caf0(void) { return (void *)0x00a580d0; }
void *FUN_0094cce0(void) { return (void *)0x00a5816c; }
void *FUN_0094cd10(void) { return (void *)0x00a58208; }
void *FUN_0094ce20(void) { return (void *)0x00a582a4; }
void *FUN_0094d090(void) { return (void *)0x00a58358; }
void *FUN_0094d0c0(void) { return (void *)0x00a583f4; }
void *FUN_0094d2e0(void) { return (void *)0x00a58490; }
void *FUN_0094d530(void) { return (void *)0x00a5852c; }
void *FUN_0094d560(void) { return (void *)0x00a585c8; }
void *FUN_0094d9c0(void) { return (void *)0x00a5868c; }
void *FUN_0094da10(void) { return (void *)0x00a58728; }
void *FUN_0094de30(void) { return (void *)0x00a587c4; }
void *FUN_0094de60(void) { return (void *)0x00a58894; }
void *FUN_0094de90(void) { return (void *)0x00a58964; }
void *FUN_0094e340(void) { return (void *)0x00a58998; }
void *FUN_0094e370(void) { return (void *)0x00a58a34; }
void *FUN_0094e400(void) { return (void *)0x00a58ad0; }
void *FUN_00967d70(void) { return (void *)0x00a5d7c0; }
void *FUN_00971380(void) { return (void *)0x00a61d68; }
void *FUN_00974a60(void) { return (void *)0x00a62268; }
