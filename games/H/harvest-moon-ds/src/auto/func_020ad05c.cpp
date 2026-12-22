#include "m2c.h"
class VC0 {
public:
    s32 *vt;
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 *v5();
    virtual s32 v6();
};
extern "C" {
extern s32 data_02192118;
VC0 *func_020ad05c(VC0 *self) {
    s32 n;
    s32 *p;
    *(s32 **) self = &data_02192118;
    n              = self->v6();
    p              = self->v5();
    while (n != 0) {
        *p++ = 0;
        n--;
    }
    return self;
}
}
