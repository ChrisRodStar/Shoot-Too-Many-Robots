/* Rebuilt unit: scaleform/GUIManagerD3D9.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/scaleform/GUIManagerD3D9.h"

GUIManagerD3D9::~GUIManagerD3D9()
{
}

/* slot 4: creates a device, configures it, stores it at +0x08, and completes init. */
void GUIManagerD3D9::vfunc_04()
{
    FUN_00710770();
    GUIManagerD3D9Device *dev = (GUIManagerD3D9Device *)GUIManagerD3D9CreateDevice();
    FUN_005ccf60(dev);
    m_pDevice = dev;
    FUN_00710f60();
}

/* slot 5: releases m_pDevice (+0x08) and tears down base state. */
void GUIManagerD3D9::vfunc_05()
{
    FUN_00711e30();

    GUIManagerD3D9Device *device = m_pDevice;
    m_pDevice = 0;

    if (device)
        device->Release();

    FUN_00710740();
}

/* Queries the client rectangle of m_hWnd (+0xc8) into *out. */
GUIManagerD3D9Rect *GUIManagerD3D9::vfunc_07(GUIManagerD3D9Rect *out)
{
    GUIManagerD3D9Rect rect;
    GetClientRect(m_hWnd, &rect);
    *out = rect;
    return out;
}

/* Queries the cursor screen position and maps it into m_hWnd (+0xc8). */
GUIManagerD3D9Point *GUIManagerD3D9::vfunc_08(GUIManagerD3D9Point *out)
{
    GUIManagerD3D9Point pt;
    GetCursorPos(&pt);
    ScreenToClient(m_hWnd, &pt);
    *out = pt;
    return out;
}

/* Sends WM_DESTROY to the window at +0xc8. */
void GUIManagerD3D9::vfunc_09()
{
    SendMessageA(m_hWnd, 2, 0, 0);
}

/* Tail-calls the render device's slot 48 (+0xc0). */
void GUIManagerD3D9::vfunc_10()
{
    m_pDevice->slot_48();
}

/* slot 11: forwards m_pDevice to FUN_005ccf60 and tail-calls FUN_00710660. */
void GUIManagerD3D9::vfunc_11()
{
    FUN_005ccf60(m_pDevice);
    FUN_00710660();
}

/* slot 12: toggles the byte at +0x45. */
void GUIManagerD3D9::vfunc_12()
{
    m_unknown_045 = (m_unknown_045 == 0);
}
