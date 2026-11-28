/*
 * bank_0088: NXU stream "puts" wrapper (008a8c20, 53 bytes).
 *
 *   if (stream && text) stream->write(text, strlen(text), 1);
 *
 * The call target 008a8960 is a thiscall member of the stream (`mov eax,[ecx]`
 * at its entry), so the stream must be modelled as the receiver, not as a
 * plain argument. That is what keeps it in ECX across the null test.
 *
 * The length is `strlen`, written so MSVC inlines it: the original body is the
 * intrinsic expansion (`lea edi,[eax+1]` … `sub eax,edi`), and a hand-written
 * scan loop compiles to a shorter, different shape.
 */
#include <string.h>

typedef unsigned int uint;

struct Stream {
    uint write(const char *text, int len, int count);
};

extern "C" uint FUN_008a8c20(const char *text, Stream *stream)
{
    uint r = 0;
    if (stream != 0 && text != 0)
        r = stream->write(text, (int)strlen(text), 1);
    return r;
}
