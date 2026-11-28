/*
 * bank_0088 worker y2 — NxuStream2 collection save/load entry points.
 *
 * Original is C++ (MSVC 2008 SP1, /O2 /MD /EHs).  Every one of these
 * functions builds an NxuStream2 handle: a 0x2d0-byte object whose
 * constructor (0x008da030) opens a file or memory stream and whose
 * destructor (0x008da4c0) closes it.  That is what pulls in the /GS
 * cookie, the __CxxFrameHandler3 scope table and the SP1 two-argument
 * `push -1 / push handler` prologue.
 *
 * Recovered layouts (used below and worth keeping):
 *
 *   NxuPhysicsCollection, at least the head:
 *     +0x00  char *sid        (interned id; FUN_008a5ab0)
 *     +0x08  NxU32 version    (0x11c written by saveCollection)
 *     +0x0c  NxU32 format     (0x67 written by saveCollection)
 *   The loader (0x008a5450) additionally allocates a 0x9c-byte streaming
 *   collection object out of the module pool (0x00820e70 alloc /
 *   0x00821090 free) and hands it to the stream's load member (0x008c71c0).
 *
 *   Stream/NxuStream2 (0x2d0 bytes):
 *     +0x98  bool  binary     (constructor argument 2)
 *     +0x9a  bool  valid      ("stream usable"; 0 in the constructor,
 *                              set by the open path, cleared on error)
 *     ctor 0x008da030 (this, name, binary, mode, version, platform)
 *     dtor 0x008da4c0
 *
 * Status of this batch (four assigned functions):
 *
 *   0x008a55e0  372 bytes  VERIFIED (fragment entry below)
 *   0x008a5450  395 bytes  not verified: source is structurally complete and
 *               its .text$x frame (unwind funclets at -0x2dc / -0x2e0 and the
 *               handler at 0x009b028b) is byte-identical, but MSVC colours the
 *               three live cdecl arguments differently: the original uses
 *               name->ESI, version->EBP, platform->EDI, this code gets
 *               platform->ESI, version->EDI, name->EBP.  Everything else,
 *               including the error-path block order, matches.
 *   0x008a5800  514 bytes  not verified: only two 7-byte stores are emitted
 *               three slots early.  The original emits
 *               `cmpb DAT_00c12779; movl $0x11c,8(c); movl $0x67,0xc(c); je`
 *               (compare hoisted above the two stores), this code emits the
 *               two stores first.  All other bytes, including the two 0x2d0
 *               Stream scopes and the "wmem" path, match.
 *   0x008a6a70  2542 bytes not attempted: Pool::<rigid constraint> COLLADA
 *               writer (this in ECX, 4 stack args, <rigid_constraint>,
 *               <ref_attachment>/<attachment>, <technique_common>, x87
 *               matrix work and six 3-way projection/drive switches).
 */

#include <string.h>

typedef unsigned char u8;

extern "C" char DAT_00c12779;
extern "C" char DAT_00c12778;
extern "C" char DAT_00ad15ca;
extern "C" float DAT_00ad1354;
extern "C" int DAT_00ad1358;

extern "C" void FUN_008a4740(void *c, float scale, int flags);
extern "C" void *FUN_008a5ab0(const char *name);
extern "C" bool FUN_008a2650(void *data, const char *name);

/* 0x2d0-byte NxuStream2 handle.  Scalars only: a char array of that size
 * makes /O2 add a second, local /GS cookie and changes the frame. */
struct Stream {
    int f00; int f04; int f08; int f0c; int f10; int f14; int f18; int f1c;
    int f20; int f24; int f28; int f2c; int f30; int f34; int f38; int f3c;
    int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c;
    int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c;
    int f80; int f84; int f88; int f8c; int f90; int f94;
    char f98;
    char f99;
    char valid;      /* 0x9a: stream is usable */
    char f9b;
    int g09c; int g0a0; int g0a4; int g0a8; int g0ac; int g0b0; int g0b4;
    int g0b8; int g0bc; int g0c0; int g0c4; int g0c8; int g0cc; int g0d0;
    int g0d4; int g0d8; int g0dc; int g0e0; int g0e4; int g0e8; int g0ec;
    int g0f0; int g0f4; int g0f8; int g0fc; int g100; int g104; int g108;
    int g10c; int g110; int g114; int g118; int g11c; int g120; int g124;
    int g128; int g12c; int g130; int g134; int g138; int g13c; int g140;
    int g144; int g148; int g14c; int g150; int g154; int g158; int g15c;
    int g160; int g164; int g168; int g16c; int g170; int g174; int g178;
    int g17c; int g180; int g184; int g188; int g18c; int g190; int g194;
    int g198; int g19c; int g1a0; int g1a4; int g1a8; int g1ac; int g1b0;
    int g1b4; int g1b8; int g1bc; int g1c0; int g1c4; int g1c8; int g1cc;
    int g1d0; int g1d4; int g1d8; int g1dc; int g1e0; int g1e4; int g1e8;
    int g1ec; int g1f0; int g1f4; int g1f8; int g1fc; int g200; int g204;
    int g208; int g20c; int g210; int g214; int g218; int g21c; int g220;
    int g224; int g228; int g22c; int g230; int g234; int g238; int g23c;
    int g240; int g244; int g248; int g24c; int g250; int g254; int g258;
    int g25c; int g260; int g264; int g268; int g26c; int g270; int g274;
    int g278; int g27c; int g280; int g284; int g288; int g28c; int g290;
    int g294; int g298; int g29c; int g2a0; int g2a4; int g2a8; int g2ac;
    int g2b0; int g2b4; int g2b8; int g2bc; int g2c0; int g2c4; int g2c8;
    int g2cc;

    Stream(const char *name, bool binary, const char *mode, unsigned v,
           unsigned p);                                        /* 0x008da030 */
    ~Stream();                                                 /* 0x008da4c0 */
    int flush(int *p);                                         /* 0x008da550 */
};

struct Coll {
    void *sid;                      /* 0x00 */
    int pad4;                       /* 0x04 */
    int version;                    /* 0x08 */
    int f0c;                        /* 0x0c */
    void load(Stream *s, int x);                                  /* 0x008c71c0 */
};

/* 0x008a55e0: save a collection.  The id is only interned when nothing has
 * been set yet (or the stored string is empty); the version/format pair is
 * stamped on the collection, the debug renderer gets a look at it, then the
 * writer either goes through the XML path (mode 2) or through one of two
 * short-lived Stream scopes (binary file vs text) whose "valid" flag gates
 * the actual write.  The two Stream temporaries are separate objects in the
 * original, 0x2d0 bytes apart, which is why the frame is 0x5a4 and there are
 * two unwind funclets. */
extern "C" bool FUN_008a55e0(Coll *c, const char *name, int mode, char a4,
                             char a5)
{
    bool ok = false;
    if (c != 0) {
        if (name != 0) {
            char *s = (char *)c->sid;
            if (s == 0 || strlen(s) == 0)
                c->sid = FUN_008a5ab0(name);
        }
        c->version = 0x11c;
        c->f0c = 0x67;
        if (DAT_00c12779 != 0)
            FUN_008a4740(c, DAT_00ad1354, DAT_00ad1358);
        DAT_00ad15ca = a4;
        DAT_00c12778 = a5;
        if (mode == 2)
            return FUN_008a2650(c, name);
        if (mode == 0) {
            DAT_00ad15ca = 1;
            Stream s(name, true, "wb", 0, 0);
            if (s.valid) {
                c->load(&s, 0);
                ok = true;
            }
        } else {
            Stream s(name, false, "wb", 0, 0);
            if (s.valid) {
                c->load(&s, 0);
                ok = true;
            }
        }
    }
    return ok;
}
