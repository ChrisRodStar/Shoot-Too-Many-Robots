typedef struct { char pad[0x7cc]; int value; } ObjectiveItem;
extern ObjectiveItem **begin_items, **end_items;
int __fastcall FUN_004e3680(void *self, int unused)
{
    int total = 0;
    ObjectiveItem **item;
    for (item = begin_items; item != end_items; ++item) total += (*item)->value;
    return total;
}
