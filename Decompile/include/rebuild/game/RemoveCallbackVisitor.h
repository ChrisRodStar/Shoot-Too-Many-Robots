#pragma once

/* CallbackProcessor: the callback-processing base.
 *
 * RTTI evidence: a 2-slot vtable whose slot 0 is the inherited
 * CallbackProcessor destructor and slot 1 is a pure virtual hook.
 */
class CallbackProcessor {
public:
    virtual ~CallbackProcessor();
    virtual void vfunc_01(void *callback, void *unused) = 0;

    void removeCallback(void *callback);

private:
    unsigned char m_unknown04[4];  // bytes 0x04..0x07, unproven
};

/* RemoveCallbackVisitor: a visitor that removes a callback.
 *
 * RTTI evidence: a 2-slot vtable whose slot 0 is the inherited
 * CallbackProcessor destructor and slot 1 is RemoveCallbackVisitor::vfunc_01.
 *
 * Proven body: vfunc_01 loads the pointer field at this+0x8 and calls
 * CallbackProcessor::removeCallback with the first argument. The retail
 * return pops two arguments, so the second argument is present but unused.
 */
class RemoveCallbackVisitor : public CallbackProcessor {
public:
    virtual void vfunc_01(void *callback, void *unused);

private:
    CallbackProcessor *m_field8;  // offset 0x8
};
