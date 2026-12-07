#pragma once

class ProfileManager {
public:
    void Unregister(int id);
};

extern ProfileManager *g_profileManager;

/* ProfilesInterface: profile registration interface.
 *
 * Proven bodies
 *   0x008fea70 ~ProfilesInterface  scalar deleting destructor; if m_id (0x4)
 *                                  != -1, calls g_profileManager->Unregister.
 */
class ProfilesInterface {
public:
    virtual ~ProfilesInterface();

private:
    int m_id;  // offset 0x04
};
