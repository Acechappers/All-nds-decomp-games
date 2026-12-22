#include "m2c.h"
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *v7(u32);
};
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    VC1 *sub;
};
extern "C" {
s32 func_020b28b4(s8 *, s32);
s32 func_020c52e4(VC0 *self, s32 arg1, s32 n) {
    u32 i;
    for (i = 0; i < self->v2(); i++) {
        s8 *p = self->sub->v7(i);
        if (func_020b28b4(p, arg1) != 0) {
            n -= p[3];
        }
        if (n <= 0) {
            return 1;
        }
    }
    return 0;
}
}
