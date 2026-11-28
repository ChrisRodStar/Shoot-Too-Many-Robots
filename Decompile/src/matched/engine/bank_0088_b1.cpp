/*
 * bank_0088 worker b1: the NXU string interner family
 * (.\Tools\NxuStream2\NXU_string.cpp).
 *
 * Pool node: { node *next; char *name; } with the name bytes allocated
 * immediately after the node in the same block (node + 1).
 *
 * MSVC 2008 SP1, /O2 /MD /TP.
 *
 * The `node = node + 1; name = (char *)node; node = node - 1;` spelling in the
 * allocation sequence is what the original was built from: MSVC folds it into
 * the `add $8,%eax / mov %eax,%esi / sub $8,%eax` idiom that the release image
 * contains (the only two occurrences in the whole binary are these two
 * functions).  Writing `name = (char *)(node + 1)` instead emits a single
 * `lea 0x8(%eax),%esi` and leaves the body 5-8 bytes short.
 */

#include <string.h>

typedef struct PoolNode {
    struct PoolNode *next;
    char *name;
} PoolNode;

typedef struct Table {
    PoolNode *head;
    int count;
    int bytes;
} Table;

extern void *__cdecl FUN_00820e70(int size);

/* ------------------------------------------------------------------ */
/* 0x008a6150  196 bytes: Table::intern(const char *key, char *wasNew).
 * Member form (this in ECX) returning the stable name and reporting whether
 * the entry was created. */
extern "C" char *__fastcall FUN_008a6150(Table *t, int unused, const char *key, char *wasNew)
{
    PoolNode *p, *node;
    char *name;
    int size;

    (void)unused;
    *wasNew = 0;
    if (key == 0) return 0;
    size = (int)strlen(key);
    if (size == 0) return 0;
    if (t->head != 0) {
        p = t->head;
        do {
            if (strcmp(p->name, key) == 0) return p->name;
            p = p->next;
        } while (p != 0);
    }
    t->count++;
    size += 9;
    t->bytes += size;
    node = (PoolNode *)FUN_00820e70(size);
    node = node + 1;
    name = (char *)node;
    node = node - 1;
    node->next = t->head;
    node->name = name;
    t->head = node;
    strcpy(name, key);
    *wasNew = 1;
    return name;
}
