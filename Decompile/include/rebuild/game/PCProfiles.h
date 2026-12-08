#pragma once

/* Recovered layout for PCProfiles from 0x008faa60, 0x008faa30, 0x008fb040. */

struct PCProfileId {
    unsigned __int64 val;
    bool Check(unsigned __int64 v);
};

class PCProfiles {
public:
    int vfunc_06(int arg);
    bool vfunc_19(unsigned __int64* out, int arg);
    bool vfunc_45(int a, int b, PCProfileId* id);
};
