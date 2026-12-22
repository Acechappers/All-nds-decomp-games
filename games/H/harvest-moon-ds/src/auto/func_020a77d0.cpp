#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual u32 *v5();
};
struct S {
    void *vt;
    C *obj;
    u32 idx;
    u8 flag;
};
extern "C" {
extern s8 data_0219106c[];
void func_020c8b34(void *);
void *func_020a77d0(S *self) {
    self->vt = data_0219106c;
    u32 idx  = self->idx;
    u8 flag  = self->flag;
    u32 *p   = self->obj->v5();
    u32 w    = idx >> 5;
    u32 m    = 1 << (idx & 0x1F);
    if (flag) {
        p[w] |= m;
    } else {
        p[w] &= ~m;
    }
    func_020c8b34(self);
    return self;
}
}
