/* Rebuilt unit: misc/unassigned_0092.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

class Unassigned92Singleton {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
};

extern Unassigned92Singleton* g_unassigned92Singleton;

void FUN_008e5fc0()
{
    if (g_unassigned92Singleton) {
        g_unassigned92Singleton->v04();
    }
}

struct Unassigned92Node {
    int m_val0;
    int m_val4;
    unsigned char m_data8;
};

struct Unassigned92Holder {
    Unassigned92Node* m_node;
};

class Unassigned92Client {
public:
    void Helper8F7640(void* data, int val);
    void FUN_008f6160(const Unassigned92Holder* h);
};

void Unassigned92Client::FUN_008f6160(const Unassigned92Holder* h)
{
    Unassigned92Node* n = h->m_node;
    Helper8F7640(&n->m_data8, n->m_val0);
}

struct Unassigned92Inner {
    unsigned char pad_00[0x14];
    int* m_ptr14;
    int* m_ptr18;
};

class Unassigned92Container {
public:
    unsigned char pad_00[0x20];
    Unassigned92Inner* m_inner20;

    Unassigned92Inner* FUN_008f3560();
};

Unassigned92Inner* Unassigned92Container::FUN_008f3560()
{
    Unassigned92Inner* inner = m_inner20;
    if (*inner->m_ptr18 || *inner->m_ptr14) {
        return inner;
    }
    return 0;
}

class Unassigned92Target {
public:
    void Attach(void* obj);
};

class Unassigned92Obj {
public:
    void Init8F4050();
    void FUN_008f5ff0(Unassigned92Target* target);
};

void Unassigned92Obj::FUN_008f5ff0(Unassigned92Target* target)
{
    Init8F4050();
    target->Attach(this);
}

#include <stdarg.h>
#include <string.h>

extern "C" {
    __declspec(dllimport) int __cdecl isalpha(int c);
    __declspec(dllimport) int __cdecl _vsnprintf_s(char* dst, unsigned int dstSize, unsigned int count, const char* fmt, va_list ap);
}

int FUN_008f79d0(unsigned char c)
{
    if (c < 0x7f) {
        return isalpha(c);
    }
    return 1;
}

int __cdecl FUN_008f60d0(char* dst, unsigned int count, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return _vsnprintf_s(dst, 0x20, count, fmt, ap);
}

int __cdecl FUN_008f60f0(char* dst, unsigned int count, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    return _vsnprintf_s(dst, 0x40, count, fmt, ap);
}

class Unassigned92Str {
public:
    void Helper8F7550(const char* s, unsigned int len);
    void Helper8F7640(const char* s, unsigned int len);
    void FUN_008f2b90(const char* s);
    void FUN_008f2bc0(const char* s);
};

void Unassigned92Str::FUN_008f2b90(const char* s)
{
    Helper8F7550(s, (unsigned int)strlen(s));
}

void Unassigned92Str::FUN_008f2bc0(const char* s)
{
    Helper8F7640(s, (unsigned int)strlen(s));
}

class Unassigned92Item {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void* v16();
};

class Unassigned92Disp {
public:
    void* Helper8F3E90(void* p);
    void* FUN_008f3f80(Unassigned92Item* item);
};

void* Unassigned92Disp::FUN_008f3f80(Unassigned92Item* item)
{
    void* p = item->v16();
    if (!p) {
        return 0;
    }
    return Helper8F3E90(p);
}

struct Unassigned92Vec3 {
    float x, y, z;
};

Unassigned92Vec3* __cdecl FUN_008e6320(Unassigned92Vec3* out, const Unassigned92Vec3* a, const Unassigned92Vec3* b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
    return out;
}

float __cdecl FUN_008e6410(const Unassigned92Vec3* a, const Unassigned92Vec3* b)
{
    return a->y * b->y + a->x * b->x + a->z * b->z;
}

class Unassigned92Xml {
public:
    unsigned char pad_00[0x18];
    Unassigned92Str m_str18;

    void FUN_008f2c70(const char* s);
};

void Unassigned92Xml::FUN_008f2c70(const char* s)
{
    m_str18.Helper8F7550(s, (unsigned int)strlen(s));
}

extern "C" __declspec(dllimport) void __cdecl free(void* p);

class Unassigned92Buf {
public:
    void* m_ptr0;
    int m_val4;
    int m_val8;

    void FUN_008f1ef0();
};

void Unassigned92Buf::FUN_008f1ef0()
{
    if (m_ptr0) {
        free(m_ptr0);
    }
    m_val4 = 0;
    m_val8 = 0;
    m_ptr0 = 0;
}

class Unassigned92TiNode {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void* ToElement();
    virtual void* ToDocument();

    unsigned char pad_04[0x0c];
    Unassigned92TiNode* m_parent10;

    void* FUN_008f3400();
    void* FUN_008f3430();
};

void* Unassigned92TiNode::FUN_008f3400()
{
    for (Unassigned92TiNode* node = this; node; node = node->m_parent10) {
        if (node->ToDocument()) {
            return node->ToDocument();
        }
    }
    return 0;
}

void* Unassigned92TiNode::FUN_008f3430()
{
    for (Unassigned92TiNode* node = this; node; node = node->m_parent10) {
        if (node->ToElement()) {
            return node->ToElement();
        }
    }
    return 0;
}

extern "C" {
    __declspec(dllimport) int __cdecl isspace(int c);
    __declspec(dllimport) void __cdecl _wassert(const wchar_t* expr, const wchar_t* file, unsigned int line);
}

int __cdecl FUN_008f78a0(unsigned char c)
{
    return isspace(c) || c == '\n' || c == '\r';
}

int __cdecl FUN_008ea480(const int* a, const int* b)
{
    for (int i = 0; i < 3; ++i) {
        if (a[i] != b[i]) {
            return 0;
        }
    }
    return 1;
}

class Unassigned92TiClearNode {
public:
    virtual ~Unassigned92TiClearNode();
    unsigned char pad_04[0x14];
    Unassigned92TiClearNode* m_firstChild18;
    Unassigned92TiClearNode* m_lastChild1c;
    unsigned char pad_20[0x08];
    Unassigned92TiClearNode* m_next28;

    void FUN_008f2d30();
};

void Unassigned92TiClearNode::FUN_008f2d30()
{
    Unassigned92TiClearNode* node = m_firstChild18;
    while (node) {
        Unassigned92TiClearNode* temp = node;
        node = node->m_next28;
        delete temp;
    }
    m_firstChild18 = 0;
    m_lastChild1c = 0;
}

extern int __cdecl Helper8EA4D0(const int* a, const int* b);

int __cdecl FUN_008ea570(const int* a, const int* b)
{
    int rev[3];
    rev[0] = b[2];
    rev[1] = b[1];
    rev[2] = b[0];
    return Helper8EA4D0(a, rev);
}

struct Unassigned92Item16 {
    unsigned char data[16];
};

extern const wchar_t g_assertExpr8F1EB0[];
extern const wchar_t g_assertFile8F1EB0[];

class Unassigned92Array16 {
public:
    Unassigned92Item16* m_items0;
    int m_count4;

    Unassigned92Item16* FUN_008f1eb0(int idx);
};

Unassigned92Item16* Unassigned92Array16::FUN_008f1eb0(int idx)
{
    if (idx < 0 || idx >= m_count4) {
        _wassert(g_assertExpr8F1EB0, g_assertFile8F1EB0, 0x58);
    }
    return &m_items0[idx];
}

struct Unassigned92TiRep {
    unsigned char pad_00[8];
    char str[1];
};

struct Unassigned92TiStr {
    Unassigned92TiRep* m_rep;
    void Assign(const char* s, unsigned int len);
};

class Unassigned92TiCopy {
public:
    unsigned char pad_00[0x0c];
    void* m_userData0c;
    unsigned char pad_10[0x10];
    Unassigned92TiStr m_str20;

    void CopyTo(Unassigned92TiCopy* target) const;
};

void Unassigned92TiCopy::CopyTo(Unassigned92TiCopy* target) const
{
    const char* s = m_str20.m_rep->str;
    target->m_str20.Assign(s, (unsigned int)strlen(s));
    target->m_userData0c = m_userData0c;
}

class Unassigned92PhysXSDK {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual bool v03(int a, int b);
    virtual void v04();
    virtual bool v05(int a, int b);
    virtual bool v06(int a, int b);
    virtual bool v07(int a, int b);
    virtual bool v08(int a, int b);
};

extern Unassigned92PhysXSDK* g_physxSdk;
extern "C" __declspec(dllimport) Unassigned92PhysXSDK* __cdecl NxCreatePhysicsSDK(unsigned int version);

bool __cdecl FUN_008e5e80(int a, int b)
{
    if (!g_physxSdk) {
        g_physxSdk = NxCreatePhysicsSDK(0x2080400);
        if (!g_physxSdk) {
            return false;
        }
    }
    return g_physxSdk->v06(a, b);
}

bool __cdecl FUN_008e5ec0(int a, int b)
{
    if (!g_physxSdk) {
        g_physxSdk = NxCreatePhysicsSDK(0x2080400);
        if (!g_physxSdk) {
            return false;
        }
    }
    return g_physxSdk->v07(a, b);
}

class Unassigned92TiTextCopy : public Unassigned92TiCopy {
public:
    unsigned char pad_24[0x08];
    unsigned char m_cdata2c;

    void CopyTo(Unassigned92TiTextCopy* target) const;
};

void Unassigned92TiTextCopy::CopyTo(Unassigned92TiTextCopy* target) const
{
    const char* s = m_str20.m_rep->str;
    target->m_str20.Assign(s, (unsigned int)strlen(s));
    target->m_userData0c = m_userData0c;
    target->m_cdata2c = m_cdata2c;
}

Unassigned92Vec3* __cdecl FUN_008e6470(Unassigned92Vec3* out, const Unassigned92Vec3* a, const Unassigned92Vec3* b)
{
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = b->y * a->x - b->x * a->y;
    return out;
}

class Unassigned92TiAssignA : public Unassigned92TiClearNode {
public:
    void CopyToA(Unassigned92TiAssignA* target) const;
    void CopyToB(Unassigned92TiAssignA* target) const;
    void FUN_008f5520(const Unassigned92TiAssignA& base);
    void FUN_008f59b0(const Unassigned92TiAssignA& base);
};

void Unassigned92TiAssignA::FUN_008f5520(const Unassigned92TiAssignA& base)
{
    Unassigned92TiClearNode* node = m_firstChild18;
    while (node) {
        Unassigned92TiClearNode* temp = node;
        node = node->m_next28;
        delete temp;
    }
    m_firstChild18 = 0;
    m_lastChild1c = 0;
    base.CopyToA(this);
}

void Unassigned92TiAssignA::FUN_008f59b0(const Unassigned92TiAssignA& base)
{
    Unassigned92TiClearNode* node = m_firstChild18;
    while (node) {
        Unassigned92TiClearNode* temp = node;
        node = node->m_next28;
        delete temp;
    }
    m_firstChild18 = 0;
    m_lastChild1c = 0;
    base.CopyToB(this);
}

bool __cdecl FUN_008e5f00(int a, int b)
{
    if (!g_physxSdk) {
        g_physxSdk = NxCreatePhysicsSDK(0x2080400);
        if (!g_physxSdk) {
            return false;
        }
    }
    return g_physxSdk->v08(a, b);
}

bool __cdecl FUN_008e5f80()
{
    if (!g_physxSdk) {
        g_physxSdk = NxCreatePhysicsSDK(0x2080400);
        if (!g_physxSdk) {
            return false;
        }
    }
    return g_physxSdk->v03(0, 0);
}

bool __cdecl FUN_008e5f40(int a, int b)
{
    if (!g_physxSdk) {
        g_physxSdk = NxCreatePhysicsSDK(0x2080400);
        if (!g_physxSdk) {
            return false;
        }
    }
    return g_physxSdk->v05(a, b);
}

struct Unassigned92Mesh {
    unsigned char pad_00[0x08];
    void* m_ptr08;
    unsigned char pad_0c[0x08];
    void* m_ptr14;
};

int __stdcall FUN_008eaa10(Unassigned92Mesh* m)
{
    if (m->m_ptr08) {
        free(m->m_ptr08);
        m->m_ptr08 = 0;
    }
    if (m->m_ptr14) {
        free(m->m_ptr14);
        m->m_ptr14 = 0;
    }
    return 0;
}

extern int __cdecl TiXmlFputc(int ch, void* fp);

class Unassigned92TiDocSave {
public:
    virtual void v00();
    virtual void Print(void* fp, int depth) const;

    unsigned char pad_04[0x40];
    unsigned char m_useBom44;

    bool FUN_008f3480(void* fp) const;
};

bool Unassigned92TiDocSave::FUN_008f3480(void* fp) const
{
    if (m_useBom44) {
        TiXmlFputc((char)0xef, fp);
        TiXmlFputc((char)0xbb, fp);
        TiXmlFputc((char)0xbf, fp);
    }
    Print(fp, 0);
    return true;
}

extern const wchar_t g_assertFile8F4EE0[];
extern const wchar_t g_assertExpr1_8F4EE0[];
extern const wchar_t g_assertExpr2_8F4EE0[];

class Unassigned92TiAttrSet {
public:
    unsigned char pad_00[0x1c];
    Unassigned92TiAttrSet* m_prev1c;
    Unassigned92TiAttrSet* m_next20;

    void Helper8F6240();
    void FUN_008f4ee0();
    void Remove(Unassigned92TiAttrSet* removeMe);
};

void Unassigned92TiAttrSet::FUN_008f4ee0()
{
    if (m_next20 != this) {
        _wassert(g_assertExpr1_8F4EE0, g_assertFile8F4EE0, 0x6b9);
    }
    if (m_prev1c != this) {
        _wassert(g_assertExpr2_8F4EE0, g_assertFile8F4EE0, 0x6ba);
    }
    Helper8F6240();
}

float __cdecl FUN_008eaa70(float x, float y, float z, const Unassigned92Vec3* p)
{
    float dx = x - p->x;
    float dy = y - p->y;
    float dz = z - p->z;
    return dx * dx + dy * dy + dz * dz;
}

extern "C" __declspec(dllimport) void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

struct Unassigned92TiFullRep {
    unsigned int size;
    unsigned int capacity;
    char str[1];
};

class Unassigned92TiFullStr {
public:
    Unassigned92TiFullRep* m_rep;

    void reserve(unsigned int cap);
    Unassigned92TiFullStr& FUN_008f7640(const char* str, unsigned int len);
};

Unassigned92TiFullStr& Unassigned92TiFullStr::FUN_008f7640(const char* str, unsigned int len)
{
    unsigned int newsize = m_rep->size + len;
    if (newsize > m_rep->capacity) {
        reserve(newsize + m_rep->capacity);
    }
    memcpy(m_rep->str + m_rep->size, str, len);
    m_rep->size = newsize;
    m_rep->str[newsize] = '\0';
    return *this;
}

extern const wchar_t g_assertExpr8F3820[];

void Unassigned92TiAttrSet::Remove(Unassigned92TiAttrSet* removeMe)
{
    for (Unassigned92TiAttrSet* node = m_next20; node != this; node = node->m_next20) {
        if (node == removeMe) {
            node->m_prev1c->m_next20 = node->m_next20;
            node->m_next20->m_prev1c = node->m_prev1c;
            node->m_next20 = 0;
            node->m_prev1c = 0;
            return;
        }
    }
    _wassert(g_assertExpr8F3820, g_assertFile8F4EE0, 0x6d8);
}

struct C008eca50 {
    unsigned char pad_00[0x18];
    int f18;
};

extern "C" C008eca50** _g_00c147d8;
extern "C" int _g_00c147dc;
extern const wchar_t g_assertExpr2_8ECA50[];

void __cdecl FUN_008eca50(C008eca50* p)
{
    int idx = p->f18;
    if (idx < 0 || idx >= _g_00c147dc) {
        _wassert(g_assertExpr8F1EB0, g_assertFile8F1EB0, 0x58);
    }
    if (_g_00c147d8[idx] != p) {
        _wassert(g_assertExpr2_8ECA50, g_assertFile8F1EB0, 0x989);
    }
}

struct C008f2570 {
    unsigned char pad_00[0x18];
    int f18;
    void FUN_008f2570();
};

extern const wchar_t g_assertExpr3_8F2570[];

void C008f2570::FUN_008f2570()
{
    int idx = f18;
    if (idx < 0 || idx >= _g_00c147dc) {
        _wassert(g_assertExpr8F1EB0, g_assertFile8F1EB0, 0x58);
    }
    if (_g_00c147d8[idx] != (C008eca50*)this) {
        _wassert(g_assertExpr3_8F2570, g_assertFile8F1EB0, 0x95a);
    }
    idx = f18;
    if (idx < 0 || idx >= _g_00c147dc) {
        _wassert(g_assertExpr8F1EB0, g_assertFile8F1EB0, 0x58);
    }
    _g_00c147d8[idx] = 0;
}

extern "C" __declspec(dllimport) void* __cdecl malloc(unsigned int n);
extern const wchar_t g_assertExprA_8F2240[];
extern const wchar_t g_assertExprB_8F2240[];
extern const wchar_t g_assertExprC_8F2240[];

struct C008f2240 {
    int* f0;
    int f4;
    int f8;
    void FUN_008f2240(int cap);
};

void C008f2240::FUN_008f2240(int cap)
{
    if (cap <= 0) {
        _wassert(g_assertExprA_8F2240, g_assertFile8F1EB0, 0xa0);
    }
    if (cap < f4) {
        _wassert(g_assertExprB_8F2240, g_assertFile8F1EB0, 0xa1);
    }
    int* old = f0;
    f8 = cap;
    f0 = (int*)malloc((unsigned int)(cap * 4));
    if (!f0) {
        _wassert(g_assertExprC_8F2240, g_assertFile8F1EB0, 0xa5);
    }
    for (int i = 0; i < f4; ++i) {
        f0[i] = old[i];
    }
    if (old) {
        free(old);
    }
}

struct S008f2180 {
    int f0;
    int f4;
    int f8;
};

struct C008f2180 {
    S008f2180* f0;
    int f4;
    int f8;
    void FUN_008f2180(int cap);
};

void C008f2180::FUN_008f2180(int cap)
{
    if (cap <= 0) {
        _wassert(g_assertExprA_8F2240, g_assertFile8F1EB0, 0xa0);
    }
    if (cap < f4) {
        _wassert(g_assertExprB_8F2240, g_assertFile8F1EB0, 0xa1);
    }
    S008f2180* old = f0;
    f8 = cap;
    f0 = (S008f2180*)malloc((unsigned int)(cap * 12));
    if (!f0) {
        _wassert(g_assertExprC_8F2240, g_assertFile8F1EB0, 0xa5);
    }
    for (int i = 0; i < f4; ++i) {
        f0[i] = old[i];
    }
    if (old) {
        free(old);
    }
}

struct S008f22e0 {
    int f0;
    int f4;
    int f8;
    int fc;
};

struct C008f22e0 {
    S008f22e0* f0;
    int f4;
    int f8;
    void FUN_008f22e0(int cap);
};

void C008f22e0::FUN_008f22e0(int cap)
{
    if (cap <= 0) {
        _wassert(g_assertExprA_8F2240, g_assertFile8F1EB0, 0xa0);
    }
    if (cap < f4) {
        _wassert(g_assertExprB_8F2240, g_assertFile8F1EB0, 0xa1);
    }
    S008f22e0* old = f0;
    f8 = cap;
    f0 = (S008f22e0*)malloc((unsigned int)(cap * 16));
    if (!f0) {
        _wassert(g_assertExprC_8F2240, g_assertFile8F1EB0, 0xa5);
    }
    for (int i = 0; i < f4; ++i) {
        f0[i] = old[i];
    }
    if (old) {
        free(old);
    }
}

extern const wchar_t g_assertExprD_8F2700[];

struct C008f2700 {
    int* f0;
    int f4;
    int f8;
    int* FUN_008f2700(int v);
};

int* C008f2700::FUN_008f2700(int v)
{
    if (f4 > f8) {
        _wassert(g_assertExprD_8F2700, g_assertFile8F1EB0, 0xc9);
    }
    if (f4 == f8) {
        int newcap = f8 ? f8 * 2 : 16;
        ((C008f2240*)this)->FUN_008f2240(newcap);
    }
    f0[f4] = v;
    ++f4;
    return &f0[f4 - 1];
}

struct C008f2600 {
    S008f2180* f0;
    int f4;
    int f8;
    S008f2180* FUN_008f2600(S008f2180 v);
};

S008f2180* C008f2600::FUN_008f2600(S008f2180 v)
{
    if (f4 > f8) {
        _wassert(g_assertExprD_8F2700, g_assertFile8F1EB0, 0xc9);
    }
    if (f4 == f8) {
        int newcap = f8 ? f8 * 2 : 16;
        ((C008f2180*)this)->FUN_008f2180(newcap);
    }
    f0[f4] = v;
    ++f4;
    return &f0[f4 - 1];
}

struct C008f2680 {
    S008f22e0* f0;
    int f4;
    int f8;
    S008f22e0* FUN_008f2680(S008f22e0 v);
};

S008f22e0* C008f2680::FUN_008f2680(S008f22e0 v)
{
    if (f4 > f8) {
        _wassert(g_assertExprD_8F2700, g_assertFile8F1EB0, 0xc9);
    }
    if (f4 == f8) {
        int newcap = f8 ? f8 * 2 : 16;
        ((C008f22e0*)this)->FUN_008f22e0(newcap);
    }
    f0[f4] = v;
    ++f4;
    return &f0[f4 - 1];
}

struct S008e6780 {
    float x;
    float y;
    float z;
};

void __cdecl FUN_008e6780(S008e6780* out, const S008e6780* p, const S008e6780* q, float s)
{
    S008e6780 a;
    a.x = q->x * s;
    a.y = q->y * s;
    a.z = q->z * s;
    float t = 1.0f - s;
    S008e6780 b;
    b.x = p->x * t;
    b.y = p->y * t;
    b.z = p->z * t;
    out->x = b.x + a.x;
    out->y = b.y + a.y;
    out->z = b.z + a.z;
}
extern "C" { extern char v_008e5cf0[]; }
struct C008e5cf0 { void FUN_008e5cf0(); };
void C008e5cf0::FUN_008e5cf0() { *(void **)this = (void *)v_008e5cf0; }
extern void *V008e5cd0x[];
struct C008e5cd0x { void *vf; int f4; C008e5cd0x(int a); };
C008e5cd0x::C008e5cd0x(int a) { vf = &V008e5cd0x; f4 = a; }
extern void *V008e5b20x[];
struct C008e5b20x { void *vf; int f4; int f8; int fc; C008e5b20x(); };
C008e5b20x::C008e5b20x() { vf = &V008e5b20x; f4 = 0; f8 = 0; fc = 0; }
extern void *V008f6350x[];
struct C008f6350x { void *vf; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; C008f6350x(); };
C008f6350x::C008f6350x() { f8 = -1; f4 = -1; fc = 0; f20 = 0xc14880; f10 = 0; f14 = 2; f18 = 0; f1c = 0; f24 = 0; f28 = 0; vf = &V008f6350x; }
extern void *V008f6590x[];
struct C008f6590x { void *vf; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; C008f6590x(); };
C008f6590x::C008f6590x() { f8 = -1; f4 = -1; fc = 0; f20 = 0xc14880; f10 = 0; f14 = 3; f18 = 0; f1c = 0; f24 = 0; f28 = 0; vf = &V008f6590x; }
