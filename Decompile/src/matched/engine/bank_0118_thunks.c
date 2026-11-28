/* bank_0118: the real function bodies.
 *
 * 239 of this bank's 250 units are `lea -0xNN(%ebp),%ecx; jmp <dtor>` EH
 * cleanup tail blocks that Ghidra split out of one large function; they have
 * no prologue and are not standalone functions.  The units below are.
 *
 * 0x00983179..0x009831b5 are the compiler-generated atexit destructor stubs
 * for seven global objects (0x18-byte stride, dtor FUN_008214a0):
 *     mov  $0xada7e0,%ecx
 *     jmp  FUN_008214a0
 * i.e. a tail call to the thiscall destructor.
 */

typedef struct GObj { char pad[0x18]; } GObj;

extern void __fastcall destroy_container(GObj *self);

GObj g_ada7e0;
GObj g_ada7f8;
GObj g_ada810;
GObj g_ada828;
GObj g_ada840;
GObj g_ada858;
GObj g_ada870;

void __cdecl FUN_00983179(void) { destroy_container(&g_ada7e0); }
void __cdecl FUN_00983183(void) { destroy_container(&g_ada7f8); }
void __cdecl FUN_0098318d(void) { destroy_container(&g_ada810); }
void __cdecl FUN_00983197(void) { destroy_container(&g_ada828); }
void __cdecl FUN_009831a1(void) { destroy_container(&g_ada840); }
void __cdecl FUN_009831ab(void) { destroy_container(&g_ada858); }
void __cdecl FUN_009831b5(void) { destroy_container(&g_ada870); }

/* 0x009837df: clear bit 0 of a global flag word.
 *
 *     mov  eax,[0xada994]
 *     and  eax,-2
 *     mov  [0xada994],eax
 *     ret
 * A plain `g &= ~1` folds to `and dword ptr [g],-2`; the barrier keeps the
 * load and store separate. */
unsigned int g_ada994;

void __cdecl FUN_009837df(void)
{
    unsigned int v = g_ada994;
    _ReadWriteBarrier();
    g_ada994 = v & ~1u;
}
