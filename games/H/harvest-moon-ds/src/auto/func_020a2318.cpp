#include "m2c.h"
extern u32 data_02190f74;
extern "C" void func_020c8b34(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    M m;
} S;
extern "C" {
S *func_020a2318(S *arg0) {
    arg0->vt = &data_02190f74;
    arg0->m.v0();
    func_020c8b34(arg0);
    return arg0;
}
}
