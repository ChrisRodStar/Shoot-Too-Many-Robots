#pragma once

/* BaseAchievement: the base of the achievement classes.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI primary vtable, one line per proving function.
 *
 * Primary-vtable members proven by (address, slot)
 *   0x00763ef0 vfunc_00   scalar deleting destructor; destroys the +0x0c string
 *
 * Members (offsets relative to this; the vptr occupies +0x00).
 *   +0x04 .. +0x0b  padding
 *   +0x0c           AchievementStr (24-byte engine string, dtor 0x008214a0)
 */

/* The 24-byte engine string member at +0x0c. Only its destructor is needed to
 * reproduce the retail body; the layout matches the AppString/ProfileString
 * shape (buffer/pointer at +0x00, size at +0x10, capacity at +0x14). This is a
 * local helper type, not the shared definition. */
struct AchievementStr {
    union {
        wchar_t *m_ptr;
        wchar_t m_buf[8];
    };
    unsigned m_size;
    unsigned m_cap;
    ~AchievementStr();
};

class BaseAchievement {
 public:
    virtual ~BaseAchievement();

    char m_pad04[8];        /* +0x04 .. +0x0b */
    AchievementStr m_str;   /* +0x0c */
};
