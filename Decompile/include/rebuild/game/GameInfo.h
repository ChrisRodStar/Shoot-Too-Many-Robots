#pragma once

/* GameInfo: multiplayer session state and client/server replication handlers.
 *
 * No RTTI vtable; layout built from observed member offsets.
 * Provenance:
 *   +0x24  m_field_24  ClientKicked sets kicked flag to true
 */
class GameInfo {
public:
    void ClientKicked();

private:
    char pad_00[0x24];
    bool m_field_24;
};
