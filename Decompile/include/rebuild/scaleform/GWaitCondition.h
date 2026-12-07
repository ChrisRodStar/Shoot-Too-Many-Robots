#pragma once

class GWaitConditionImpl {
public:
    void Notify();
    void NotifyAll();
};

/* GWaitCondition: Scaleform condition variable wrapper.
 *
 * Proven bodies
 *   0x005d66d0 Notify     tail-calls m_pImpl->Notify()
 *   0x005d66e0 NotifyAll  tail-calls m_pImpl->NotifyAll()
 */
class GWaitCondition {
public:
    void Notify();
    void NotifyAll();

private:
    GWaitConditionImpl *m_pImpl;  // offset 0x00
};
