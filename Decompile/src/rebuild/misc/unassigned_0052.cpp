/* Rebuilt unit: misc/unassigned_0052.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

struct S_007066f0 { S_007066f0 *get(); };
S_007066f0 *S_007066f0::get() { return this; }

void FUN_00706700() {}
struct S_00706780 { unsigned char p[8368]; int v; int get(); };
int S_00706780::get() { return v; }
struct S_00706960 { unsigned char p[8364]; unsigned char v; unsigned char get(); };
unsigned char S_00706960::get() { return v; }

struct S_007067a0 { unsigned char p[16]; int v; void set(int x); };
void S_007067a0::set(int x) { v = x; }

struct R_007066f0 { R_007066f0 *get(); };
R_007066f0 *R_007066f0::get() { return this; }

struct S_00706c90 {
    unsigned char p[0x2064];
    int field_2064;
    unsigned char pad[(0x20b0 - 0x2064) - 4];
    int field_20b0;
    bool FUN_00706c90(int x);
};
bool S_00706c90::FUN_00706c90(int x) {
    return (unsigned int)(this->field_2064 - x) > 0x2710u
        && (unsigned int)(x - this->field_2064) > (unsigned int)this->field_20b0;
}

struct E_0070d210 { int a; int b; };
struct S_0070d210 {
    E_0070d210 *data;
    int count;
    void FUN_0070d210(int index);
};
void S_0070d210::FUN_0070d210(int index) {
    int count = this->count;
    if (index >= count) return;
    if (index < count - 1) {
        int i = index;
        do {
            this->data[i] = this->data[i + 1];
            ++i;
        } while (i < count - 1);
    }
    --this->count;
}

bool __stdcall FUN_007072c0(unsigned int value, unsigned int limit) {
    if (limit <= 0x7fffffu) {
        unsigned int edx = (limit - 0x800000u) & 0xffffffu;
        if (value >= edx) return true;
        if (value < limit) return true;
        return false;
    } else {
        unsigned int edx = (limit - 0x7ffffeu) & 0xffffffu;
        if (value < edx) return false;
        if (value >= limit) return false;
        return true;
    }
}

struct E_0070bad0 { int a; int b; int c; int d; };
struct S_0070bad0 {
    E_0070bad0 *data;
    int count;
    int pad0x8;
    int size;
    void FUN_0070bad0(void *dest);
};
void S_0070bad0::FUN_0070bad0(void *dest) {
    ++this->count;
    int index;
    if (this->count == this->size) {
        this->count = 0;
        index = this->size - 1;
    } else {
        index = this->count - 1;
    }
    E_0070bad0 &e = this->data[index];
    ((int *)dest)[0] = e.a;
    ((int *)dest)[1] = e.b;
    ((int *)dest)[2] = e.c;
    ((int *)dest)[3] = e.d;
}

struct N_00706e30 {
    int state;
    N_00706e30 *prev;
    N_00706e30 *next;
};
struct L_00706e30 {
    unsigned char p[0x2060];
    N_00706e30 *head;
    void FUN_00706e30(N_00706e30 *node);
};
void L_00706e30::FUN_00706e30(N_00706e30 *node) {
    if (node->state == 0) return;
    if (node->state == 1) return;
    if (node->state != 5) return;
    node->prev->next = node->next;
    node->next->prev = node->prev;
    if (this->head == node) {
        this->head = node->next;
        if (node->next == node) this->head = 0;
    }
}

struct N_00706e80 {
    unsigned char p[0x1c];
    int state;
    unsigned char pad[(0x58 - 0x1c) - 4];
    N_00706e80 *prev;
    N_00706e80 *next;
};
struct L_00706e80 {
    unsigned char p[0x2060];
    N_00706e80 *head;
    void FUN_00706e80(N_00706e80 *node);
};
void L_00706e80::FUN_00706e80(N_00706e80 *node) {
    if (node->state == 0) return;
    if (node->state == 1) return;
    if (node->state != 5) return;
    if (this->head == 0) {
        node->next = node;
        node->prev = node;
        this->head = node;
    } else {
        node->next = this->head;
        node->prev = this->head->prev;
        this->head->prev->next = node;
        this->head->prev = node;
    }
}

struct E_00703600 { int a, b, c, d, e; };
struct S_00703600 {
    E_00703600 *data;
    int count;
    int pad08;
    int size;
    void FUN_00703600(void *dest);
};
void S_00703600::FUN_00703600(void *dest) {
    ++this->count;
    int index;
    if (this->count == this->size) {
        this->count = 0;
        index = this->size - 1;
    } else {
        index = this->count - 1;
    }
    E_00703600 &e = this->data[index];
    ((int *)dest)[0] = e.a;
    ((int *)dest)[1] = e.b;
    ((int *)dest)[2] = e.c;
    ((int *)dest)[3] = e.d;
    ((int *)dest)[4] = e.e;
}
struct C00702210 { char pad[0x5d4]; int f; void FUN_00702210(int v); };
void C00702210::FUN_00702210(int v) { f = v; }
struct C00702220 { char pad[0x5d8]; int f; void FUN_00702220(int v); };
void C00702220::FUN_00702220(int v) { f = v; }
struct C00702230 { char pad[0x5dc]; int f; void FUN_00702230(int v); };
void C00702230::FUN_00702230(int v) { f = v; }
struct C00706770 { char pad[0x20b0]; int f; void FUN_00706770(int v); };
void C00706770::FUN_00706770(int v) { f = v; }

struct R007007b0 { int fr; };
struct S007007b0 { int f0; R007007b0* f4; };
struct C007007b0 { int f0; R007007b0* f4; C007007b0& FUN_007007b0(S007007b0* p); };
C007007b0& C007007b0::FUN_007007b0(S007007b0* p) { f0 = p->f0; f4 = p->f4; if (f4) f4->fr++; return *this; }
struct C00702240 { char pad[4]; int f4; bool FUN_00702240(); };
bool C00702240::FUN_00702240() { return f4 == 0; }
struct C00707400 { char pad[0x206c]; unsigned f206c; char pad2[0x110]; int f2180; bool FUN_00707400(); };
bool C00707400::FUN_00707400() { return f206c > 0 || f2180 != 0; }
void FUN_00700570();
void FUN_00702a50();
void FUN_00705cc0();
void FUN_00821090(void *p);
struct C007024b0 { void FUN_00700570(); void *FUN_007024b0(int flags); };
void *C007024b0::FUN_007024b0(int flags) { FUN_00700570(); if (flags & 1) FUN_00821090(this); return this; }
struct C00703c90 { void FUN_00702a50(); void *FUN_00703c90(int flags); };
void *C00703c90::FUN_00703c90(int flags) { FUN_00702a50(); if (flags & 1) FUN_00821090(this); return this; }
struct C00706640 { void FUN_00705cc0(); void *FUN_00706640(int flags); };
void *C00706640::FUN_00706640(int flags) { FUN_00705cc0(); if (flags & 1) FUN_00821090(this); return this; }
struct C00703720 { void FUN_006ed200(); void *FUN_00703720(); };
void *C00703720::FUN_00703720() { FUN_006ed200(); return this; }
