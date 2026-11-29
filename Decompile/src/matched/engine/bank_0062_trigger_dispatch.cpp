#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned int u32;

struct TriggerHandleEntry {
    void *object;
    unsigned short generation;
    unsigned short pad;
};
extern TriggerHandleEntry *trigger_handles;

struct TriggerHandle {
    u32 value;

    __forceinline bool valid() const {
        if (value == 0xffffffff) return false;
        unsigned i = value & 0xffff;
        if (i >= 0xffff || !trigger_handles[i].object) return false;
        return (value >> 16 & 0x7fff) == trigger_handles[i].generation;
    }

    __forceinline void *get() const {
        return trigger_handles[value & 0xffff].object;
    }
};

struct QueuedTriggerEvent {
    TriggerHandle first, second;
    u32 flags;
};

struct TriggerQueueNode {
    u32 first, second, flags;
    TriggerQueueNode *prev, *next;

    __forceinline bool empty() const { return next == this; }
};

struct TriggerListener { void **vtable; };
typedef void (__thiscall *TriggerFn)(TriggerListener *, void *, unsigned);
struct TriggerTarget { unsigned count(); void *get(unsigned); };

extern "C" void release_trigger_node(TriggerQueueNode *);
extern "C" unsigned int convert_trigger_flags(unsigned);
extern "C" void *__cdecl __RTDynamicCast(void *, long, void *, void *, int);
extern int trigger_source_type, trigger_listener_type;

__forceinline void invoke_trigger_listener(TriggerListener *listener, void *source,
                                          unsigned flags) {
    ((TriggerFn)listener->vtable[1])(listener, source, convert_trigger_flags(flags));
}

struct TriggerDispatcher {
    void *vtable;
    TriggerQueueNode head;
    bool process();
};

bool TriggerDispatcher::process() {
    TriggerQueueNode *sentinel = &head;
    _ReadWriteBarrier();
    if (!sentinel->empty()) {
        TriggerQueueNode *node = head.next;
        QueuedTriggerEvent event = *(QueuedTriggerEvent *)node;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        release_trigger_node(node);

        if (event.first.valid() && event.second.valid()) {
            TriggerTarget *target = (TriggerTarget *)event.second.get();
            void *source = event.first.get();
            unsigned count = target->count();
            for (unsigned i = 0; i < count; ++i) {
                TriggerListener *listener = (TriggerListener *)__RTDynamicCast(
                    target->get(i), 0, &trigger_source_type, &trigger_listener_type, 0);
                if (listener) invoke_trigger_listener(listener, source, event.flags);
            }
        }
    }
    return sentinel->next != sentinel;
}
