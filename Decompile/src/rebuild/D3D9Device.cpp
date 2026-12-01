/* Rebuilt unit: D3D9Device.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/D3D9Device.h"

void D3D9Device::vfunc_04() {
    field_44 = false;
}

bool D3D9Device::vfunc_07() {
    return !field_41;
}

void D3D9Device::vfunc_09() {
    field_04 = 0;
    field_08 = 0;
    field_bc->BeginScene();
    vfunc_18(&field_4c);
}

void D3D9Device::vfunc_10() {
    field_bc->EndScene();
    field_44 = true;
}

void D3D9Device::vfunc_14() {
    field_d0->vfunc_14_target();
}

D3D9DeviceSize *D3D9Device::vfunc_15() {
    return &field_64;
}

D3D9DeviceSize *D3D9Device::vfunc_16() {
    return &field_4c;
}

double D3D9Device::vfunc_20() {
    return (double)field_b8;
}

void D3D9Device::vfunc_22(D3D9DeviceArg22 *p) {
    if (p) {
        field_bc->SetVertexShader(p->field_50);
    } else {
        field_bc->SetVertexShader(0);
    }
}

void D3D9Device::vfunc_29(D3D9DeviceArg29 *p) {
    if (p) {
        field_bc->SetPixelShader(p->field_04);
    } else {
        field_bc->SetPixelShader(0);
    }
}

int D3D9Device::vfunc_39(D3D9DeviceArg39 *p) {
    if (p) {
        return p->MethodA();
    }
    return D3D9DeviceArg39::MethodB();
}

int D3D9Device::vfunc_40(int) {
    return 0;
}

int D3D9Device::vfunc_41() {
    return 0;
}

bool D3D9Device::vfunc_44() {
    return field_100;
}

bool D3D9Device::vfunc_45() {
    return field_42;
}

void D3D9Device::vfunc_47() {
    field_41 = true;
    field_40 = !field_40;
}

bool D3D9Device::vfunc_48() {
    return field_31;
}

float D3D9Device::vfunc_51() {
    D3D9DeviceSize &s = field_64;
    return (float)s.w / (float)s.h;
}

float D3D9Device::vfunc_52() {
    return (float)field_74 / (float)field_78;
}
