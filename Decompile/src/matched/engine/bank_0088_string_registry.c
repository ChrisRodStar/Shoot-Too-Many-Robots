#include <assert.h>
#include <intrin.h>
typedef struct Entry {
    struct Entry *next;
    const char *key;
    int value;
} Entry;

extern Entry *volatile head;
extern int count;
extern int bytes;
extern int lookup(const char *key);
extern const char *intern(const char *key);
extern void *allocate(unsigned size);

void FUN_008a5c20(const char *key, volatile int value)
{
    volatile Entry *entry;
    Entry *previous;
    int storedValue;
    if (lookup(key)) {
        _wassert(L"mem == 0", L".\\Tools\\NxuStream2\\NXU_string.cpp", 0x86);
        return;
    }

    key = intern(key);
    ++count;
    bytes += sizeof(Entry);
    entry = allocate(sizeof(Entry));
    previous = head;
    storedValue = value;
    _ReadWriteBarrier();
    entry->key = key;
    entry->next = previous;
    head = (Entry *)entry;
    entry->value = storedValue;
}
