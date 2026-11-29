/* w2: import forwarder for _strdup.
 *
 * The body is a single `jmp dword ptr [0x9cc34c]`, i.e. the tail call the
 * linker leaves for a function that only forwards to an imported CRT
 * routine.  Naked assembly for the same reason as the other import thunks:
 * the whole function is the jump and only the IAT slot is checked.
 */

extern void (*slot_9cc34c)(void);

__declspec(naked) void FUN_009743c8(void)
{
    __asm {
        jmp dword ptr [slot_9cc34c]
    }
}
