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
