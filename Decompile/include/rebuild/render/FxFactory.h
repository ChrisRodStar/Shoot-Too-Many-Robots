#pragma once

/* Rebuilt header: render/FxFactory.h
 *
 * Factory template for Fx objects: allocates sizeof(T) from pool 0x17 via
 * placement operator new (0x00820e90) and constructs T(a, b).
 */

void* operator new(unsigned int size, int pool);
void operator delete(void* p, int pool);

class FxObject
{
public:
    virtual ~FxObject();
};

class FxFactoryBase
{
public:
    virtual ~FxFactoryBase();
    virtual int vfunc_01() = 0;
    virtual void* vfunc_02(void* a, void* b) = 0;
    virtual void vfunc_03(FxObject* obj) = 0;
};

template <typename T>
class FxFactory : public FxFactoryBase
{
public:
    virtual int vfunc_01() { return 0; }
    virtual void* vfunc_02(void* a, void* b)
    {
        return new (0x17) T(a, b);
    }
    virtual void vfunc_03(FxObject* obj)
    {
        delete obj;
    }
};
