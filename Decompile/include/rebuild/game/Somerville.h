#pragma once

class Somerville;
extern Somerville *g_somerville;

/* Somerville: top-level game singleton.
 *
 * Proven bodies
 *   0x00448420 ~Somerville  scalar deleting destructor; clears g_somerville (0xada020).
 */
class Somerville {
public:
    virtual ~Somerville();
};
