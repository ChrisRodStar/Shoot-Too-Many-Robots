/* Rebuilt header: scaleform/GUIManagerD3D9.h
 *
 * GUIManagerD3D9 is the D3D9 back end of GUIManager (RTTI base class
 * GUIManager, vtable 0x009ff354, 14 slots). Its own RTTI vtable 0x009ee348
 * has 13 slots; slot 3 is shared with SomervillePC::vfunc_13 (0x00798470)
 * and slot 1 with Component::vfunc_07 (0x005cd0b0) (0x005cd0b0), so neither
 * belongs to this unit.
 *
 * Provenance, one line per retail body:
 *   0x005cd0c0 slot  0  destructor: restores vtable, calls 0x00711700
 *                        (base teardown), frees this at bit 0 of the flag
 *   0x005cd030 slot  4  creates a device via 0x00789060 and stores it at
 *                        this+0x08, then calls 0x00710f60
 *   0x005cd060 slot  5  releases this+0x08 (virtual Release at +8 of its
 *                        vtable) and clears it, then calls 0x00710740
 *   0x007105d0 slot  6  guards on this+0x45, brackets the loop over
 *                        [this+0x7c, this+0x80) with device vtable +0x10 and
 *                        +0x14, item vtable +0x28 (bool) and +0x18 (arg)
 *   0x005ccf20 slot  7  GetClientRect(this+0xc8) into a 16-byte rectangle
 *   0x005ccfd0 slot  8  GetCursorPos + ScreenToClient(this+0xc8) into POINT
 *   0x005cd010 slot  9  SendMessageA(this+0xc8, 2, 0, 0)
 *   0x005ccf10 slot 10  tail-calls device vtable +0xc0 (slot 48)
 *   0x005cd090 slot 11  calls 0x00710660 on this+0x08, then 0x00710660(this)
 *   0x00710480 slot 12  toggles the byte at this+0x45
 *
 * Layout (this-offsets, only fields the unit reads or writes are named):
 *   +0x000  vtable pointer
 *   +0x004  pad_004[0x04]
 *   +0x008  m_pDevice          (render device, slots 4/5/6/10/11)
 *   +0x00c  pad_00c[0x39]      (0x00c..0x044)
 *   +0x045  m_unknown_045      (bool; 0x007105d0, 0x00710480)
 *   +0x046  pad_046[0x36]      (0x046..0x07b)
 *   +0x07c  m_itemsBegin       (0x007105d0; stride 4, vector of objects)
 *   +0x080  m_itemsEnd         (0x007105d0)
 *   +0x084  pad_084[0x44]            (0x084..0x0c7)
 *   +0x0c8  m_hWnd             (0x005ccf20/0x005ccfd0/0x005cd010, HWND)
 *
 * The vector and the window belong to the GUIManager base; they are repeated
 * here only because that header does not exist yet. Report additions to the
 * orchestrator, do not fork the base type into a shared header.
 */

#pragma once

struct GUIManagerD3D9Point {
    long x;
    long y;                              /* 0x005ccfd0: GetCursorPos / ScreenToClient */
};

struct GUIManagerD3D9Rect {
    long left;
    long top;
    long right;
    long bottom;                         /* 0x005ccf20: GetClientRect */
};

struct GUIManagerD3D9Item {
    virtual void slot_00();              /* +0x00 */
    virtual void slot_01();              /* +0x04 */
    virtual void slot_02();              /* +0x08 */
    virtual void slot_03();              /* +0x0c */
    virtual void slot_04();              /* +0x10 */
    virtual void slot_05();              /* +0x14 */
    virtual int __stdcall Draw(void *);  /* +0x18, 0x007105d0 (one float arg) */
    virtual void slot_07();              /* +0x1c */
    virtual void slot_08();              /* +0x20 */
    virtual void slot_09();              /* +0x24 */
    virtual int __stdcall Test(void);    /* +0x28, 0x007105d0 (bool result) */
};

struct GUIManagerD3D9Device {
    virtual void slot_00();               /* +0x00 */
    virtual void slot_01();               /* +0x04 */
    virtual void slot_02();               /* +0x08 */
    virtual void slot_03();               /* +0x0c */
    virtual void __stdcall Begin(void);   /* +0x10, 0x007105d0 */
    virtual void __stdcall End(void);     /* +0x14, 0x007105d0 */
    virtual void slot_06();               /* +0x18 */
    virtual void slot_07();               /* +0x1c */
    virtual void slot_08();               /* +0x20 */
    virtual void slot_09();               /* +0x24 */
    virtual void slot_10();               /* +0x28 */
    virtual void slot_11();               /* +0x2c */
    virtual void slot_12();               /* +0x30 */
    virtual void slot_13();               /* +0x34 */
    virtual void slot_14();               /* +0x38 */
    virtual void slot_15();               /* +0x3c */
    virtual void slot_16();               /* +0x40 */
    virtual void slot_17();               /* +0x44 */
    virtual void slot_18();               /* +0x48 */
    virtual void slot_19();               /* +0x4c */
    virtual void slot_20();               /* +0x50 */
    virtual void slot_21();               /* +0x54 */
    virtual void slot_22();               /* +0x58 */
    virtual void slot_23();               /* +0x5c */
    virtual void slot_24();               /* +0x60 */
    virtual void slot_25();               /* +0x64 */
    virtual void slot_26();               /* +0x68 */
    virtual void slot_27();               /* +0x6c */
    virtual void slot_28();               /* +0x70 */
    virtual void slot_29();               /* +0x74 */
    virtual void slot_30();               /* +0x78 */
    virtual void slot_31();               /* +0x7c */
    virtual void slot_32();               /* +0x80 */
    virtual void slot_33();               /* +0x84 */
    virtual void slot_34();               /* +0x88 */
    virtual void slot_35();               /* +0x8c */
    virtual void slot_36();               /* +0x90 */
    virtual void slot_37();               /* +0x94 */
    virtual void slot_38();               /* +0x98 */
    virtual void slot_39();               /* +0x9c */
    virtual void slot_40();               /* +0xa0 */
    virtual void slot_41();               /* +0xA4 */
    virtual void slot_42();               /* +0xa8 */
    virtual void slot_43();               /* +0xac */
    virtual void slot_44();               /* +0xb0 */
    virtual void slot_45();               /* +0xb4 */
    virtual void slot_46();               /* +0xb8, 0x007105d0 subobject pointer */
    virtual void slot_47();               /* +0xbc */
    virtual void slot_48();               /* +0xc0, 0x005ccf10 (tail call) */
    virtual void slot_49();               /* +0xc4 */
    void Release();                       /* 0x005d4a90, GRefCountImpl::Release */
};

typedef struct HWND__ *GUIManagerD3D9HWND;

extern "C" __declspec(dllimport) int __stdcall GetClientRect(GUIManagerD3D9HWND hWnd, GUIManagerD3D9Rect *rect);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(GUIManagerD3D9Point *point);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(GUIManagerD3D9HWND hWnd, GUIManagerD3D9Point *point);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(GUIManagerD3D9HWND hWnd, unsigned int msg,
                                       unsigned int wParam, long lParam);

/* Device creation helper (0x00789060). */
void *GUIManagerD3D9CreateDevice();

struct GUIManagerD3D9Base {
    virtual ~GUIManagerD3D9Base();
};

class GUIManagerD3D9 : public GUIManagerD3D9Base {
public:
    virtual ~GUIManagerD3D9();                   /* slot 0: 0x005cd0c0 (deleting dtor) */
    virtual void vfunc_01();                     /* slot 1: 0x005cd0b0 (Component) */
    virtual void vfunc_02();                     /* slot 2: 0x005eb5a0 (GThread) */
    virtual int __stdcall vfunc_03();            /* slot 3: 0x00798470 (shared zero) */
    virtual void vfunc_04();                     /* slot 4: 0x005cd030 */
    virtual void vfunc_05();                     /* slot 5: 0x005cd060 */
    virtual void vfunc_06(float alpha);          /* slot 6: 0x007105d0 */
    virtual GUIManagerD3D9Rect *vfunc_07(GUIManagerD3D9Rect *out);                       /* slot 7: 0x005ccf20 */
    virtual GUIManagerD3D9Point *vfunc_08(GUIManagerD3D9Point *out);                     /* slot 8: 0x005ccfd0 */
    virtual void vfunc_09();                     /* slot 9: 0x005cd010 */
    virtual void vfunc_10();                     /* slot 10: 0x005ccf10 */
    virtual void vfunc_11();                     /* slot 11: 0x005cd090 */
    virtual void vfunc_12();                     /* slot 12: 0x00710480 */

private:
    void FUN_005ccf60(GUIManagerD3D9Device *device); /* 0x005ccf60 */
    void FUN_00710660();                             /* 0x00710660 */
    void FUN_00710740();                             /* 0x00710740 */
    void FUN_00710770();                             /* 0x00710770 */
    void FUN_00710f60();                             /* 0x00710f60 */
    void FUN_00711e30();                             /* 0x00711e30 */

    char               pad_004[0x004];       /* +0x004 */
    GUIManagerD3D9Device *m_pDevice;         /* +0x008 */
    char               pad_00c[0x039];       /* +0x00c..+0x044 */
    unsigned char      m_unknown_045;        /* +0x045 */
    char               pad_046[0x036];       /* +0x046..+0x07b */
    GUIManagerD3D9Item **m_itemsBegin;       /* +0x07c */
    GUIManagerD3D9Item **m_itemsEnd;         /* +0x080 */
    char               pad_084[0x044];       /* +0x084..+0x0c7 */
    GUIManagerD3D9HWND m_hWnd;               /* +0x0c8 */
};
