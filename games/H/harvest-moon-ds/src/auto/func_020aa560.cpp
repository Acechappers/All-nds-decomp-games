#include "m2c.h"
extern u32 data_02191f00;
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
S *func_020aa560(S *arg0) {
    arg0->vt = &data_02191f00;
    arg0->m.v0();
    func_020c8b34(arg0);
    return arg0;
}
}
