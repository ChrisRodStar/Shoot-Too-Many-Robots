#pragma once

/* GRefCountWeakSupportImpl: weak-reference support object.
 *
 * Layout proven by 0x005d4ac0:
 *   +0x00  derived vtable (0x009eee94), replaced by base vtable (0x009ce240)
 *   +0x04  unknown
 *   +0x08  pointer to a refcount block
 *
 * The block has a reference count at +0x00 and an owner backlink at +0x04.
 */

struct GRefCountWeakBlock {
    int refCount;   /* +0x00 */
    int owner;      /* +0x04 */
};

class GRefCountWeakSupportBase {
public:
    virtual ~GRefCountWeakSupportBase() {}
};

class GRefCountWeakSupportImpl : public GRefCountWeakSupportBase {
public:
    virtual ~GRefCountWeakSupportImpl();

private:
    unsigned int m_unknown04;        /* +0x04 */
    GRefCountWeakBlock *m_weakBlock; /* +0x08 */
};
