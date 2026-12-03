#pragma once

/* SteamLeaderboardManager: the Steam leaderboard backend.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function.
 *
 * Non-virtual / virtual members proven by (address, access)
 *   0x007a9d40 vfunc_07   returns true
 *   0x007a9d50 vfunc_05   iterates board IDs and calls vfunc_06
 *   0x007a9dd0 vfunc_08   m_vec.m_end != &m_vec || m_byte108
 *   0x007aa6a0 vfunc_01   pumps queued leaderboard uploads / downloads
 */

extern "C" bool LBIsOffline();                          /* 0x00713340 */

struct LBUserRef {
    int m_val;
    LBUserRef(const LBUserRef &o) : m_val(o.m_val) {}
    bool IsValid();                                     /* 0x00714e20 */
};

struct LBIntVec {
    int *first;
    int *last;

    int &operator[](unsigned int i) { return first[i]; }
    unsigned int size() const { return (unsigned int)(last - first); }
};

struct LBScoreData {
    int boardId;            /* +0x00 */
    LBUserRef user;         /* +0x04 */
    long long score;        /* +0x08 */

    LBScoreData(const LBScoreData &o)
        : boardId(o.boardId), user(o.user), score(o.score) {}
    ~LBScoreData() {}
};

struct LBNode {
    LBScoreData data;       /* +0x00 .. +0x0f */
    LBNode *prev;           /* +0x10 */
    LBNode *next;           /* +0x14 */
};

struct LBStats;

/* The 24-byte intrusive list sentinel at +0xf0; m_prev (+0x10) / m_end (+0x14). */
struct LBVec {
    int m_begin;            /* +0x00 */
    char m_pad[0x0c];       /* +0x04 .. +0x0f */
    LBNode *m_prev;         /* +0x10 */
    union {
        void *m_end;        /* +0x14 (vfunc_08) */
        LBNode *m_next;     /* +0x14 */
    };

    bool empty() const { return m_next == (const LBNode *)this; }
    LBScoreData &front() { return m_next->data; }
};

struct LBDownloadOptions {
    LBUserRef user;
    unsigned board;
    int start;
    int end;
    int flags;
};

class SteamLeaderboardManager {
 public:
    SteamLeaderboardManager *vfunc_00(char flags);
    virtual ~SteamLeaderboardManager();                 /* slot 0 (+0x00) */
    virtual void s1();                                  /* slot 1 (+0x04) */
    virtual void s2();                                  /* slot 2 (+0x08) */
    virtual int vfunc_03(LBDownloadOptions options);                                  /* slot 3 (+0x0c) */
    virtual void s4();                                  /* slot 4 (+0x10) */
    virtual void s5();                                  /* slot 5 (+0x14) */
    virtual bool vfunc_06_virt(int boardId, LBUserRef user, LBStats *stats); /* slot 6 (+0x18) */
    virtual bool vfunc_07();
    virtual bool vfunc_08();

    void vfunc_01(int unused);
    bool vfunc_05(LBIntVec *ids, LBUserRef user, LBStats *stats);

    bool FindLeaderboard(int boardId);                  /* 0x007aa3e0 */
    void DownloadScores();                              /* 0x007aa4b0 */
    void UploadScore(LBScoreData data);                 /* 0x007aa630 */

    char m_pad04[0xd4];     /* +0x04 .. +0xd7 */
    unsigned int m_d8;      /* +0xd8 */
    int m_downloadUser;     /* +0xdc */
    int m_downloadStart;    /* +0xe0 */
    int m_downloadEnd;      /* +0xe4 */
    int m_downloadFlags;    /* +0xe8 */
    char m_pad_ec[4];    /* +0xdc .. +0xef */
    LBVec m_vec;            /* +0xf0 .. +0x107 */
    bool m_byte108;         /* +0x108 */
    bool m_byte109;         /* +0x109 */
    bool m_byte10a;         /* +0x10a */
    bool m_byte10b;         /* +0x10b */
};
