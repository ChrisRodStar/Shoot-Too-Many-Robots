#pragma once

/* SoundEvent: FMOD event wrapper stored as a plain member object.
 *
 * Evidence:
 *   0x007225c0  copy constructor, copies the 0x20-byte object
 *   0x00722840  stop(bool) calls FMOD::Event::stop and clears the callback
 *   0x00722610  setPaused(bool) forwards to FMOD::Event::setPaused
 *   0x007229c0  destructor
 *
 * Layout evidence:
 *   +0x10 FMOD event pointer tested by stop() and setPaused()
 *   +0x14 flag word whose bit 1 is read by setPaused()
 *   size  0x20, from the copy constructor and the adjacent member at +0x128
 *         in Campfire_FxPlaySoundEffect
 */
class SoundEvent {
public:
    void stop(bool immediate);
    void setPaused(bool paused);
    void setMuted(bool muted);
    void set3DAttributes(const float *position, const float *velocity);

    unsigned char m_unknown_000[0x10];         /* +0x000..+0x00f */
    void *m_event;                             /* +0x010 */
    unsigned int m_flags;                      /* +0x014 */
    unsigned short m_unknown_018;              /* +0x018 */
    unsigned short m_unknown_01a;              /* +0x01a */
    unsigned short m_unknown_01c;              /* +0x01c */
};
