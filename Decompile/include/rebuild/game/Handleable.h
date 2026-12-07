#pragma once

class HandleManager {
public:
    void ReleaseHandle(int handle);
};

extern HandleManager *g_handleManager;

class HandleableBase {
public:
    virtual ~HandleableBase() {}
};

/* Handleable: base for handle-tracked game objects.
 *
 * Proven bodies
 *   0x00722450 ~Handleable  releases m_handle (0x4) via g_handleManager (0xc0f190)
 *   0x00722470 vfunc_00     scalar deleting destructor for Handleable
 */
class Handleable : public HandleableBase {
public:
    virtual ~Handleable();

private:
    int m_handle;  // offset 0x04
};
