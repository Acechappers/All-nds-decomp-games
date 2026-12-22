#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 *v4();
};
struct S {
    s32 *vt;
    VC0 *obj;
    u32 idx;
    u8 flag;
};
extern "C" {
extern s32 data_0219106c;
void func_020a759c(S *self, VC0 *obj, u32 idx) {
    u32 *bits  = obj->v4();
    u32 w      = bits[idx >> 5];
    self->vt   = &data_0219106c;
    self->obj  = obj;
    self->idx  = idx;
    self->flag = (w & (1 << (idx & 0x1F))) != 0;
}
}
