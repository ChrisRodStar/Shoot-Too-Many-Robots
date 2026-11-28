/*
 * bank_0090 (worker s2): the typed schema field adders.
 *
 * All five are the same 71-byte thunk:
 *
 *     const char *nm = CanonName(name);      // 0x008d7170
 *     if (!this->text)                       // +0x9a
 *         return;                            //   fI: jump to putTxt instead
 *     if (this->bin) {                       // +0x98
 *         this->putBin(dst);                 // per-type writer
 *         return;
 *     }
 *     if (!this->w)                          // +0x2b0
 *         return;
 *     this->w->putTxt(dst, nm, flags);       // tail call
 *
 * fI (0x008d8dd0) is the one exception to the leading early-out: both of its
 * tests branch to the same textual block, so its source is `if (text && bin)`
 * rather than `if (!text) return;`.  Everything after that is identical.
 *
 * `CanonName` (0x008d7170, worker s3) strips a leading `m` from a PhysX-style
 * member name and lower-cases the following character, returning either the
 * argument or a slot in a 32-entry ring buffer.  Its result replaces the name
 * slot of the tail call, which is why the original stores EAX into 0x8(%esp).
 *
 * The two emitters differ per type (binary writer / textual writer), so each
 * adder binds its own addresses in the registry entry; the member names below
 * are placeholders that submit.py rebinds per address.
 */

struct NxuWriter;

struct XW8 {
    char pad0[0x98];
    char bin;                    /* 0x98 "binary" encoding active */
    char pad99;                  /* 0x99 */
    char text;                   /* 0x9a "textual" encoding active */
    char pad9b[0x2b0 - 0x9b];
    NxuWriter *w;                /* 0x2b0 */

    void putBin(void *dst);

    void fS(void *dst, const char *name, int flags);   /* 0x008d8d30 */
    void fB(void *dst, const char *name, int flags);   /* 0x008d8d80 */
    void fC(void *dst, const char *name, int flags);   /* 0x008d8ce0 */
    void fI(void *dst, const char *name, int flags);   /* 0x008d8dd0 */
    void fF(void *dst, const char *name, int flags);   /* 0x008d8f30 */
};

struct NxuWriter {
    void putTxt(void *dst, const char *name, int flags);
};

extern "C" const char *FUN_008d7170(const char *name);

void XW8::fB(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (!text)
        return;
    if (bin) {
        putBin(dst);
        return;
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}

/* fI is the one adder that lets the textual path run with `text` clear: both
 * tests land on the same slow block, so the binary path is the one guarded by
 * `text && bin` rather than an early `if (!text) return`. */
void XW8::fI(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (text) {
        if (bin) {
            putBin(dst);
            return;
        }
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}

void XW8::fC(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (!text)
        return;
    if (bin) {
        putBin(dst);
        return;
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}

void XW8::fF(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (!text)
        return;
    if (bin) {
        putBin(dst);
        return;
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}

void XW8::fS(void *dst, const char *name, int flags)
{
    const char *nm = FUN_008d7170(name);
    if (!text)
        return;
    if (bin) {
        putBin(dst);
        return;
    }
    if (!w)
        return;
    w->putTxt(dst, nm, flags);
}
