// The returned bits describe the trigger event delivered to listeners.
struct TriggerStatusBits {
    unsigned value;

    __forceinline bool bit(unsigned n) { return (value >> n) & 1; }
};

extern "C" unsigned int __cdecl FUN_0077c5f0(TriggerStatusBits flags) {
    unsigned int result = 0;
    if (flags.bit(0)) result = 1;
    if (flags.bit(1)) result |= 2;
    if (flags.bit(2)) result |= 4;
    return result;
}
