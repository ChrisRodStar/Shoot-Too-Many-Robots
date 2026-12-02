#pragma once

/* SteamLeaderboardManager: the Steam leaderboard backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Non-virtual members
 *   0x007a9d40 vfunc_07   returns true
 *   0x007a9dd0 vfunc_08   m_vec.m_end != &m_vec || m_byte108
 *
 * Members (offsets relative to this; the vptr occupies +0x00).
 *   +0x04 .. +0xef  padding
 *   +0xf0           m_vec (24-byte record; m_end at +0x04 within it)
 *   +0x108          m_byte108 flag
 */

/* The 24-byte record at +0xf0; only m_end (+0x04) is proven. */
struct LBVec {
    int m_begin;        /* +0x00 */
    char m_pad[0x10];   /* +0x04 .. +0x13 */
    void *m_end;        /* +0x14 */
};

class SteamLeaderboardManager {
 public:
    virtual ~SteamLeaderboardManager();

    bool vfunc_07();
    bool vfunc_08();

    char m_pad04[0xec];     /* +0x04 .. +0xef */
    LBVec m_vec;            /* +0xf0 .. +0x107 */
    bool m_byte108;         /* +0x108 */
};
