#pragma once

class GUIScreenBase {
public:
    virtual ~GUIScreenBase();
};

/* GUIScreen_ModalUpsell: modal upsell screen.
 *
 * Proven bodies
 *   0x004db410 ~GUIScreen_ModalUpsell  scalar deleting destructor (calls
 *                                      GUIScreenBase::~GUIScreenBase at 0x44b750).
 */
class GUIScreen_ModalUpsell : public GUIScreenBase {
public:
    virtual ~GUIScreen_ModalUpsell();
};
