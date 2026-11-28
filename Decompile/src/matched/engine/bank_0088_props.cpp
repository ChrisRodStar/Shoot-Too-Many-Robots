/*
 * bank_0088: PhysX property registration helpers.
 *
 * A descriptor object registers three named properties with a property bag:
 * the bag is the thiscall receiver, the object's field address is the first
 * argument, and the original string literals survive in the image as
 * "value"/"restitution"/"hardness" and "velTarget"/"maxForce"/"freeSpin".
 * The bag query takes a property kind (0x3b, 0x3d) and returns whether the
 * object exposes it.
 *
 * 008b3f00 calls a different overload for the last property (008d8ce0 instead
 * of 008d8dd0), which is why the third call has its own symbol.
 */

struct Props {
    bool get(int kind, int id);
    void add(void *dst, const char *name, int flags);
    void addF(void *dst, const char *name, int flags);
    void done();
};

struct Obj {
    int a, b, c;
    void reg(Props *p, int id);
    void regSpin(Props *p, int id);
};

void Obj::reg(Props *p, int id)
{
    if (p->get(0x3b, id)) {
        p->add(this, "value", 0);
        p->add(&b, "restitution", 0);
        p->add(&c, "hardness", 0);
        p->done();
    }
}

void Obj::regSpin(Props *p, int id)
{
    if (p->get(0x3d, id)) {
        p->add(this, "velTarget", 0);
        p->add(&b, "maxForce", 0);
        p->addF(&c, "freeSpin", 0);
        p->done();
    }
}
