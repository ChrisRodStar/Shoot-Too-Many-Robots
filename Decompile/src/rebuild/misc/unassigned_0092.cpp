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
