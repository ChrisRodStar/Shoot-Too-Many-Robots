#pragma once

/* CommerceManager: the commerce backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Members proven by (address, access)
 *   0x00722e90 vfunc_04   base = *(this+4); returns base[idx*3]
 *   0x00722ee0 vfunc_12   m_sub.method(&a1) != m_sub.m_field04
 *   0x00722f00 vfunc_06   m_lists[idx].clear() via CMCopyRange24
 *   0x00722fb0 vfunc_11   m_sub.push_back(key)
 *   0x007237a0 vfunc_09   returns false
 *   0x007237b0 vfunc_17   returns m_38
 *   0x007237c0 vfunc_18   returns m_34
 */

struct CMKey {
    int d[6];
};

extern "C" CMKey *CMCopyRange24(CMKey *first, CMKey *last, CMKey *dest); /* 0x007230f0 */

struct CMVec24 {
    CMKey *first;           /* +0x00 */
    CMKey *last;            /* +0x04 */
    CMKey *end;             /* +0x08 */

    void clear() {
        CMKey *f = first;
        CMKey *l = last;
        CMCopyRange24(l, l, f);
        last -= (l - f);
    }
};

/* The 12-byte vector at +0x28; m_field00/m_field04 alias m_first/m_last for vfunc_12. */
struct CMSub {
    union {
        int m_field00;      /* +0x00 */
        CMKey *m_first;     /* +0x00 */
    };
    union {
        int m_field04;      /* +0x04 */
        CMKey *m_last;      /* +0x04 */
    };
    CMKey *m_end;           /* +0x08 */

    void clear() {
        CMKey *f = m_first;
        CMKey *l = m_last;
        CMCopyRange24(l, l, f);
        m_last -= (l - f);
    }
    int method(int *arg);                     /* 0x00723320 */
    void insert(CMKey *pos, const CMKey *val);/* 0x00423f20 */
    void push_back(const CMKey &key) {
        CMKey *p = m_last;
        if (p < m_end) {
            m_last = p + 1;
            if (p)
                *p = key;
        } else {
            insert(p, &key);
        }
    }
};

class CommerceManager {
 public:
    ~CommerceManager();
    CommerceManager *vfunc_00(char flags);
    void *vptr;                 /* +0x00 */
    CMVec24 *m_lists;           /* +0x04 vfunc_04 / vfunc_06 */
    char m_pad08[0x20];         /* +0x08 .. +0x27 */
    CMSub m_sub;                /* +0x28 .. +0x33 vfunc_11 / vfunc_12 */
    char m_34;                  /* +0x34 vfunc_18 */
    char m_pad35[3];            /* +0x35 .. +0x37 */
    int m_38;                   /* +0x38 vfunc_17 */

    int *vfunc_04(int idx);
    void vfunc_06(int idx);
    bool vfunc_09(int, int, int, int, int, int, int, int);
    void vfunc_11(CMKey key);
    bool vfunc_12(int, int, int, int, int, int);
    int vfunc_17();
    char vfunc_18();
};
