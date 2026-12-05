#include "rebuild/game/RemoveCallbackVisitor.h"

/* Forwards the first argument to the callback processor stored at this+0x8. */
void RemoveCallbackVisitor::vfunc_01(void *callback, void *unused)
{
    (void)unused;
    m_field8->removeCallback(callback);
}
