/*
 * bank_0088 worker w4: NXU string-table helpers (.\Tools\NxuStream2\NXU_string.cpp).
 *
 * Two global intern tables live in this range:
 *
 *   00c12788  node *head / int count / int bytes     (string pool)
 *   00c12794  node *head / int count / int bytes     (string -> value map)
 *
 * A pool node is { node *next; char *name; } and the name bytes follow the
 * node in the same allocation (node + 8). A map node is
 * { node *next; char *name; int value; } allocated with malloc(12).
 *
 * MSVC 2008 SP1, /O2 /MD /TC.
 */

#include <stdio.h>
#include <string.h>

typedef struct PoolNode {
    struct PoolNode *next;
    char *name;
} PoolNode;

typedef struct MapNode {
    struct MapNode *next;
    char *name;
    int value;
} MapNode;

typedef struct Table {
    PoolNode *head;
    int count;
    int bytes;
} Table;

extern void __cdecl FUN_00821090(void *p);
extern void *__cdecl FUN_00820e70(int size);

extern int DAT_00c12fa0;
extern int DAT_00c133a8;
extern char DAT_00c12fa8[];
extern char DAT_00c127a0[];

extern PoolNode *DAT_00c12788;
extern int DAT_00c1278c;
extern int DAT_00c12790;
extern MapNode *DAT_00c12794;
extern int DAT_00c12798;
extern int DAT_00c1279c;

/* 008a5b70  65 bytes: free the whole string pool and zero the counters. */
void __cdecl FUN_008a5b70(void)
{
    PoolNode *n = DAT_00c12788;

    while (n != 0) {
        PoolNode *next = n->next;
        FUN_00821090(n);
        n = next;
    }
    DAT_00c12788 = 0;
    DAT_00c1278c = 0;
    DAT_00c12790 = 0;
}

/* 008a5c90  65 bytes: same for the name -> value map. */
void __cdecl FUN_008a5c90(void)
{
    MapNode *n = DAT_00c12794;

    while (n != 0) {
        MapNode *next = n->next;
        FUN_00821090(n);
        n = next;
    }
    DAT_00c12794 = 0;
    DAT_00c12798 = 0;
    DAT_00c1279c = 0;
}

/* 008a6220  56 bytes: thiscall form of the same reset, on a Table. */
void __fastcall FUN_008a6220(Table *t, int unused)
{
    PoolNode *n;
    (void)unused;

    n = t->head;
    while (n != 0) {
        PoolNode *next = n->next;
        FUN_00821090(n);
        n = next;
    }
    t->head = 0;
    t->count = 0;
    t->bytes = 0;
}

/* 008a5bc0  90 bytes: look a name up in the map, return 0 when absent. */
int __cdecl FUN_008a5bc0(const char *key)
{
    MapNode *n = DAT_00c12794;
    int result = 0;

    if (DAT_00c12794 != 0) {
        do {
            if (strcmp(n->name, key) == 0) {
                result = n->value;
                break;
            }
            n = (MapNode *)n->next;
        } while (n != 0);
    }
    return result;
}

/* 008a6260  75 bytes: copy s into the next of four 512-byte ring buffers,
 * replacing blanks with underscores; returns the buffer. */
char *__stdcall FUN_008a6260(const char *s)
{
    int i = DAT_00c12fa0++;
    char *buf = DAT_00c127a0 + (i << 9);
    char *d;

    if (DAT_00c12fa0 == 4)
        DAT_00c12fa0 = 0;
    d = buf;
    while (*s) {
        char c = *s++;
        if (c == ' ')
            c = '_';
        *d++ = c;
    }
    *d = 0;
    return buf;
}

/* 008a6020  63 bytes: dense 9-way switch on (x - 33), default 2. */
int __cdecl FUN_008a6020(int x)
{
    int r = 2;
    switch (x) {
    case 33: r = 2; break;
    case 34: r = 0; break;
    case 35: r = 1; break;
    case 36: r = 3; break;
    case 40: r = 4; break;
    case 38: r = 5; break;
    case 39: r = 6; break;
    case 41: r = 7; break;
    }
    return r;
}

/* 008a6090  82 bytes: sparse switch, byte indirection table, default 8. */
int __cdecl FUN_008a6090(int x)
{
    int r = 8;
    switch (x) {
    case 52: r = 9; break;
    case 46: r = 2; break;
    case 54: r = 6; break;
    case 55: r = 8; break;
    case 56: r = 5; break;
    case 57: r = 4; break;
    case 58: r = 0; break;
    case 63: r = 1; break;
    case 65: r = 3; break;
    case 67: r = 7; break;
    }
    return r;
}

/* 008a62b0  189 bytes: format a float into the next of sixteen 64-byte ring
 * buffers at 00c12fa8 (index 00c133a8), trimming trailing zeros.  The
 * sprintf/strstr tail is the cold block at 008a636d, part of this symbol. */
char *__stdcall FUN_008a62b0(float v)
{
    int i;
    char *buf;
    char *p;

    i = DAT_00c133a8;
    buf = DAT_00c12fa8 + (i << 6);
    DAT_00c133a8 = i + 1;
    if (DAT_00c133a8 == 16)
        DAT_00c133a8 = 0;
    if (v == 1.1754943508222875e-38f)
        return "-INF";
    if (v == 3.4028234663852886e38)
        return "INF";
    if (v == 1.0f) {
        strcpy(buf, "1");
        return buf;
    }
    if (v == 0.0f) {
        strcpy(buf, "0");
        return buf;
    }
    if (v == -1.0f) {
        strcpy(buf, "-1");
        return buf;
    }
    sprintf(buf, "%.9f", v);
    if (strstr(buf, ".") != 0) {
        p = buf + strlen(buf) - 1;
        while (*p == '0')
            p--;
        if (*p == '.')
            *p = 0;
        else
            p[1] = 0;
    }
    return buf;
}
