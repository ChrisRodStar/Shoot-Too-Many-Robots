class Component {
public:
    virtual ~Component();
    virtual bool vfunc_07(int, int);
    virtual void vfunc_01();
    int *field4;
    int field8;
    int **fieldC;
};
Component::~Component() {}
bool Component::vfunc_07(int, int) { return false; }
extern "C" void bank_name_is_invalid(int, int, int);
void Component::vfunc_01() {
    int *a = field4;
    int *c = *fieldC;
    int d = a[3];
    int g = a[2];
    int e = *(int *)((char *)c + d);
    int f = a[3];
    bank_name_is_invalid(g, e, f);
}
