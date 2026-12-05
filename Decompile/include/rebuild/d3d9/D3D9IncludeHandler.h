/* Rebuilt header: d3d9/D3D9IncludeHandler.h
 *
 * RTTI: vtable 0x009ee3cc (2 slots), direct base ID3DXInclude (Seoul
 * namespace), which contributes no slots.
 *
 * Provenance per slot:
 *   slot 0  vfunc_00 (0x005ce810)  ID3DXInclude::Open-shaped: copies the
 *                                  D3DXMACRO {Name, Definition} passed as
 *                                  third argument (this+0x8..+0xb), builds
 *                                  the resolved path and asks the target at
 *                                  this+0x4 to open it
 *   slot 1  vfunc_01 (0x005cd100)  returns 0, one stack argument (ret 8)
 *
 * Class layout (inferred from this-offsets in vfunc_00):
 *   +0x000  vtable pointer
 *   +0x004  lookup target; queried through vtable slot 9 with a wide string
 *   +0x008  D3DXMACRO::Name copied in whole (char*)
 *   +0x00c  D3DXMACRO::Definition copied in whole (char*)
 */

#pragma once

/* The 24-byte engine string (Seoul::UnicodeString family): inline buffer of
 * 8 wide characters at +0x00, length at +0x10, capacity at +0x14 (0x10 when
 * inline). Same shape as SteamProfilesStr; a local of it builds at +0x18 in
 * vfunc_00's frame with capacity 0x11 chosen by the constructor at 0x00822800. */
struct D3D9IncludeHandlerStr {
    union {
        wchar_t *m_ptr;
        wchar_t m_buf[8];
    };
    unsigned m_size; /* +0x10 */
    unsigned m_cap;  /* +0x14 */

    D3D9IncludeHandlerStr();
    ~D3D9IncludeHandlerStr();
    D3D9IncludeHandlerStr &Copy(const D3D9IncludeHandlerStr &other);
    D3D9IncludeHandlerStr &Concat(const D3D9IncludeHandlerStr &a, const D3D9IncludeHandlerStr &b);
    D3D9IncludeHandlerStr &operator=(const D3D9IncludeHandlerStr &other);
    D3D9IncludeHandlerStr &operator+=(const D3D9IncludeHandlerStr &other);
    static bool Resolve(const D3D9IncludeHandlerStr &base, const D3D9IncludeHandlerStr &rel, D3D9IncludeHandlerStr &out);
    static bool EndsWith(const D3D9IncludeHandlerStr &text, wchar_t ch);
    bool Match(const wchar_t *name) const;
    const wchar_t *Find(wchar_t ch) const;
    const wchar_t *c_str() const { return m_cap < 8 ? m_buf : m_ptr; }
};

/* The global registry the lookup target consults. */
struct D3D9IncludeHandlerSource {
    bool Open(const wchar_t *name, void **out);
    bool Lookup(const D3D9IncludeHandlerStr &name, void **out);
};

/* Builds a wide string from an ASCII literal. */
D3D9IncludeHandlerStr *MakeWide(const char *text);

/* Calls the third argument's vtable slot 9 (offset 0x24) with a wide string,
 * returning a truth value. */
template <class T>
bool QueryTarget(T *target, void *source, const D3D9IncludeHandlerStr &name);

class D3D9IncludeHandler
{
public:
    virtual int __stdcall vfunc_00(const char *filename, const void *include, int, char **outPath, int *outSize); /* slot 0 */
    virtual int __stdcall vfunc_01(int mode);                                                                     /* slot 1 */

    int Open(const char *filename, const void *include, const void *file, char **outPath, int *outSize);

protected:
    // +0x000: vtable pointer (implicit)
    void *m_lookupTarget; // +0x004: object queried through its vtable slot 9
    char *m_macroName;    // +0x008: D3DXMACRO::Name, copied in whole
    char *m_macroValue;   // +0x00c: D3DXMACRO::Definition, copied in whole
};
