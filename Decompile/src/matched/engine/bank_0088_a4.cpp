/*
 * bank_0088 worker a4 — NXU_helper.cpp collection load/save entry points.
 *
 * These two are the memory-stream halves of PhysX 2.8.4's NxuStream2 helper
 * (NxuStream2/source/NXU_helper.cpp), recovered from the retail strings and
 * matched instruction-for-instruction:
 *
 *   0x008a5800  NXU::saveCollectionToMemory(c,id,type,save_defaults,cook,
 *               mem,len,outputLength)                  -> int (mem buffer)
 *   0x008a5450  NXU::loadCollection(fname,type,mem,len) -> NxuPhysicsCollection*
 *
 * The 0x2d0-byte NxuStream2 SchemaStream handle (ctor 0x008da030, dtor
 * 0x008da4c0, getMemBuffer 0x008da550) is what pulls in the /GS cookie and the
 * __CxxFrameHandler3 scope table; the two SchemaStream temporaries in
 * 0x008a5800 sit 0x2d0 apart and fill the whole 0x5a0 frame.  `type` is the
 * NXU_FileType enum: 0 = FT_BINARY, 2 = FT_COLLADA, anything else = FT_XML.
 *
 * Not matched here: 0x008a4ce0 (autoGenerateCCDSkeletons, 1855 real bytes).
 * Ghidra recorded only its 738-byte primary chunk (the switch case bodies and
 * the two jump tables at 0x8a5420/0x8a5434 are function chunks past 0x8a4fc2),
 * and compare.py's `_table_tail` excuse is capped at 1024 extra bytes, so a
 * byte-identical object is rejected on size alone.  Evidence in the wave
 * report.
 */

#include <string.h>

typedef unsigned int uint;

extern "C" char DAT_00c12779;
extern "C" char DAT_00c12778;
extern "C" char DAT_00ad15ca;
extern "C" float DAT_00ad1354;
extern "C" int DAT_00ad1358;

extern "C" void FUN_008a4740(void *c, float scale, int flags);
extern "C" void *FUN_008a5ab0(const char *name);
extern "C" void *FUN_008a8ce0(const char *name, const char *mode, void *mem, int len);
extern "C" void FUN_008a6130(int a, int b, int c);
extern "C" int FUN_008a8cb0(char *s, int *out);
extern "C" void FUN_008a8a70(void *s);
extern "C" void FUN_008a5ce0(const char *fmt, ...);
extern "C" void *FUN_008de810(const char *name, void *mem, int len);

void *operator new(unsigned size);
void operator delete(void *p);

/* 0x2d0-byte NxuStream2 handle.  Scalars only: a char array of that size
 * makes /O2 add a second, local /GS cookie and changes the frame. */
struct Stream {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    char f98;
    char f99;
    char valid;      /* 0x9a */
    char f9b;
    int g09c;
    int g0a0;
    int g0a4;
    int g0a8;
    int g0ac;
    int g0b0;
    int g0b4;
    int g0b8;
    int g0bc;
    int g0c0;
    int g0c4;
    int g0c8;
    int g0cc;
    int g0d0;
    int g0d4;
    int g0d8;
    int g0dc;
    int g0e0;
    int g0e4;
    int g0e8;
    int g0ec;
    int g0f0;
    int g0f4;
    int g0f8;
    int g0fc;
    int g100;
    int g104;
    int g108;
    int g10c;
    int g110;
    int g114;
    int g118;
    int g11c;
    int g120;
    int g124;
    int g128;
    int g12c;
    int g130;
    int g134;
    int g138;
    int g13c;
    int g140;
    int g144;
    int g148;
    int g14c;
    int g150;
    int g154;
    int g158;
    int g15c;
    int g160;
    int g164;
    int g168;
    int g16c;
    int g170;
    int g174;
    int g178;
    int g17c;
    int g180;
    int g184;
    int g188;
    int g18c;
    int g190;
    int g194;
    int g198;
    int g19c;
    int g1a0;
    int g1a4;
    int g1a8;
    int g1ac;
    int g1b0;
    int g1b4;
    int g1b8;
    int g1bc;
    int g1c0;
    int g1c4;
    int g1c8;
    int g1cc;
    int g1d0;
    int g1d4;
    int g1d8;
    int g1dc;
    int g1e0;
    int g1e4;
    int g1e8;
    int g1ec;
    int g1f0;
    int g1f4;
    int g1f8;
    int g1fc;
    int g200;
    int g204;
    int g208;
    int g20c;
    int g210;
    int g214;
    int g218;
    int g21c;
    int g220;
    int g224;
    int g228;
    int g22c;
    int g230;
    int g234;
    int g238;
    int g23c;
    int g240;
    int g244;
    int g248;
    int g24c;
    int g250;
    int g254;
    int g258;
    int g25c;
    int g260;
    int g264;
    int g268;
    int g26c;
    int g270;
    int g274;
    int g278;
    int g27c;
    int g280;
    int g284;
    int g288;
    int g28c;
    int g290;
    int g294;
    int g298;
    int g29c;
    int g2a0;
    int g2a4;
    int g2a8;
    int g2ac;
    int g2b0;
    int g2b4;
    int g2b8;
    int g2bc;
    int g2c0;
    int g2c4;
    int g2c8;
    int g2cc;

    Stream(const char *name, bool binary, const char *mode, void *mem,
           int len);                                           /* 0x008da030 */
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

/* The 0x9c-byte streaming collection object built on load. */
struct LoadedColl {
    int p00;
    int p04;
    int p08;
    int p0c;
    int p10;
    int p14;
    int p18;
    int p1c;
    int p20;
    int p24;
    int p28;
    int p2c;
    int p30;
    int p34;
    int p38;
    int p3c;
    int p40;
    int p44;
    int p48;
    int p4c;
    int p50;
    int p54;
    int p58;
    int p5c;
    int p60;
    int p64;
    int p68;
    int p6c;
    int p70;
    int p74;
    int p78;
    int p7c;
    int p80;
    int p84;
    int p88;
    int p8c;
    int p90;
    int p94;
    int p98;
    LoadedColl();                                                  /* 0x008bfc80 */
    ~LoadedColl();                                                 /* 0x008c6d30 */
    void load(Stream *s, int x);                                   /* 0x008c74a0 */
};

/* 0x008a5800: NXU::saveCollectionToMemory.  setId() is inlined (intern the id
 * when one is supplied, stamp mSdkVersion/mNxuVersion), then the
 * gAutoGenerateSkeletons hook, then the "wmem" COLLADA path or one of two
 * SchemaStream scopes.  The two version stamps are written in both arms of the
 * skeleton if/else so MSVC hoists the global's cmpb above them and reuses its
 * flags for the branch -- that is the shape the retail image has. */
extern "C" int FUN_008a5800(Coll *c, const char *name, int mode, char a4,
                            char a5, void *mem, int len, int *a8)
{
    int result = 0;
    if (c != 0) {
        if (name != 0)
            c->sid = FUN_008a5ab0(name);
        if (DAT_00c12779 != 0) {
            c->version = 0x11c;
            c->f0c = 0x67;
            FUN_008a4740(c, DAT_00ad1354, DAT_00ad1358);
        } else {
            c->version = 0x11c;
            c->f0c = 0x67;
        }
        DAT_00ad15ca = a4;
        DAT_00c12778 = a5;
        if (mode == 2) {
            void *s = FUN_008a8ce0(name, "wmem", mem, len);
            if (s != 0) {
                FUN_008a6130((int)c, (int)s, (int)name);
                int v = FUN_008a8cb0((char *)s, a8);
                FUN_008a8a70(s);
                return v;
            }
        } else if (mode == 0) {
            DAT_00ad15ca = 1;
            Stream st(name, true, "wmem", mem, len);
            if (st.valid) {
                c->load(&st, 0);
                if (st.valid)
                    result = st.flush(a8);
            }
        } else {
            Stream st(name, false, "wmem", mem, len);
            if (st.valid) {
                c->load(&st, 0);
                if (st.valid)
                    result = st.flush(a8);
            }
        }
    }
    return result;
}

/* 0x008a5450: NXU::loadCollection.  The mode argument is the NXU_FileType:
 * 2 (FT_COLLADA) takes the COLLADA import path, 0 (FT_BINARY) opens the
 * SchemaStream in binary mode, anything else in text mode. */
extern "C" void *FUN_008a5450(const char *fname, int type, void *mem, int len)
{
    void *ret = 0;
    void *fph = FUN_008a8ce0(fname, "rb", mem, len);
    if (fph) {
        FUN_008a8a70(fph);
        if (type == 2) {
            ret = FUN_008de810(fname, mem, len);
        } else {
            bool binary = type == 0;
            Stream ss(fname, binary, "rb", mem, len);
            if (ss.valid) {
                LoadedColl *c = new LoadedColl();
                ret = c;
                c->load(&ss, 0);
                if (!ss.valid) {
                    FUN_008a5ce0("Failed to load collection '%s'", fname);
                    delete c;
                    ret = 0;
                } else {
                    if (DAT_00c12779 != 0)
                        FUN_008a4740(c, DAT_00ad1354, DAT_00ad1358);
                }
            }
        }
    } else {
        FUN_008a5ce0("Failed to open physics data file '%s' for read access",
                     fname);
    }
    return ret;
}
