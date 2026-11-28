/*
 * bank_0090 (worker s3): the tiny NXU schema/stream leaves and the
 * name canonicaliser.
 *
 *   0x008cdfe0  empty body                          -> `ret`
 *   0x008cdfd0  store one dword through `this`      -> `ret 4`
 *   0x008d7490  SchemaStream::head(void *w)         -> `mov [ecx+0x2c4], arg`
 *   0x008d7170  canonicalise a descriptor field name
 */

/* The canonicaliser hands out a pointer into a 32-slot ring of 64-byte
 * scratch buffers.  Both globals live in the image's uninitialised .data, so
 * they are bound in the entry's `relocations` map. */
extern "C" int g_nxu_name_slot;          /* 0x00c143b8 */
extern "C" char g_nxu_name_buf[32][64];  /* 0x00c13bb8 */

/* ------------------------------------------------------------------ */
/* 0x008cdfe0: empty body.                                             */

extern "C" void FUN_008cdfe0(void)
{
}

/* ------------------------------------------------------------------ */
/* 0x008cdfd0: NxU32 holder assignment.                                */
/*                                                                     */
/* The body stores the stack argument through `this` and hands the      */
/* receiver back in EAX, so the caller can chain it.                    */

extern "C" int *__fastcall FUN_008cdfd0(int *self, int unused, int value)
{
    (void)unused;
    *self = value;
    return self;
}

/* ------------------------------------------------------------------ */
/* 0x008d7490: SchemaStream::head.                                     */
/*                                                                     */
/* Records the descriptor being streamed at +0x2c4, the slot every      */
/* Desc::read body reads back to know its own address.                  */

struct SchemaStream {
    char pad0[0x2c4];
    void *mObject;      /* 0x2c4 */
};

extern "C" void __fastcall FUN_008d7490(SchemaStream *p, int unused, void *obj)
{
    (void)unused;
    p->mObject = obj;
}

/* ------------------------------------------------------------------ */
/* 0x008d7170: canonicalise a descriptor field name.                   */
/*                                                                     */
/*   "mMeshData" -> "meshData"   (the leading `m` is dropped and the    */
/*                                first surviving letter lower-cased)   */
/*   "mFX"       -> "FX"         (initialisms keep their case)          */
/*   anything else is returned unchanged.                               */

extern "C" char *FUN_008d7170(char *name)
{
    char *result = name;
    if (name && name[0] == 'm') {
        char c = name[1];
        if ((unsigned char)(c - 'A') <= 'Z' - 'A') {
            char *d = g_nxu_name_buf[g_nxu_name_slot];
            if (++g_nxu_name_slot == 32)
                g_nxu_name_slot = 0;
            char *s = name + 2;
            if ((unsigned char)(*s - 'A') > 'Z' - 'A')
                c += 0x20;
            d[0] = c;
            char *p = d + 1;
            while (*s) {
                *p = *s;
                p++;
                s++;
            }
            *p = 0;
            result = d;
        }
    }
    return result;
}
