#pragma once

class SaveGameSettingsBase {
public:
    virtual ~SaveGameSettingsBase();
};

/* SaveGameSettings: save game settings.
 *
 * Proven bodies
 *   0x0049eb30 vfunc_02           returns 1
 *   0x0049eb40 vfunc_03           returns 9
 *   0x0049eb50 vfunc_04           returns 9
 *   0x00651e30 vfunc_05           returns 0
 *   0x0049eb70 vfunc_06           returns val <= 0x10000
 *   0x0049ecf0 ~SaveGameSettings  scalar deleting destructor
 */
class SaveGameSettings : public SaveGameSettingsBase {
public:
    virtual ~SaveGameSettings();
    virtual int vfunc_02();
    virtual int vfunc_03();
    virtual int vfunc_04();
    virtual int vfunc_05(int);
    virtual int vfunc_06(unsigned __int64 val);
};
