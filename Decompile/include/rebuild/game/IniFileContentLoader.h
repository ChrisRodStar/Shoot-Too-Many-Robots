#pragma once

/* IniFileContentLoader: INI-backed content loader.
 *
 * RTTI evidence: 4 vtable slots.
 * Provenance:
 *   slot 2  vfunc_02  no-op virtual method
 */
struct IniFileBaseContentLoader {
    virtual ~IniFileBaseContentLoader();
};

class IniFileContentLoader : public IniFileBaseContentLoader {
public:
    virtual ~IniFileContentLoader();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};
