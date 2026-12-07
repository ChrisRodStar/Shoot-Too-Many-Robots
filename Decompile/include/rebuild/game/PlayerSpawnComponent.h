#pragma once

class PlayerSpawnComponentBase {
public:
    virtual ~PlayerSpawnComponentBase();
};

/* PlayerSpawnComponent: player spawn component.
 *
 * Proven bodies
 *   0x004f32f0 ~PlayerSpawnComponent  scalar deleting destructor (calls base
 *                                     dtor at 0x752ab0).
 */
class PlayerSpawnComponent : public PlayerSpawnComponentBase {
public:
    virtual ~PlayerSpawnComponent();
};
