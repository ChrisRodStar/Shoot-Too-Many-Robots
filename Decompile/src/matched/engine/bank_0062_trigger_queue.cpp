void *operator new(unsigned int, unsigned int);

struct TriggerEventNode {
    unsigned first, second, flags;
    TriggerEventNode *prev, *next;

    TriggerEventNode(unsigned *event)
        : first(event[0]), second(event[1]), flags(event[2]), prev(0), next(0) {}
};

struct TriggerEventQueue {
    unsigned first, second, flags;
    TriggerEventNode *prev, *next;
    void enqueue(unsigned *event);
};

void TriggerEventQueue::enqueue(unsigned *event) {
    TriggerEventNode *node = new (0x11) TriggerEventNode(event);
    node->next = (TriggerEventNode *)this;
    node->prev = prev;
    prev->next = node;
    prev = node;
}
