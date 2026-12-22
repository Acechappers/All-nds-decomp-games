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
struct It {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
s32 func_020b28b4(...);
extern It data_0215be2c;
s32 func_020c3ea8(VC0 *self, s32 arg1, s32 arg2) {
    s32 total = arg2;
    u32 i     = 0;
    if (i < self->v2()) {
        s16 a = data_0215be2c.a;
        s8 b  = data_0215be2c.b;
        s8 c  = data_0215be2c.c;
        do {
            It *p = (It *) self->sub->v7(i);
            if (func_020b28b4(p, arg1) != 0) {
                s32 n = p->c;
                if (n > arg2) {
                    p->c = n - arg2;
                    arg2 = 0;
                } else {
                    p->a = a;
                    p->b = b;
                    p->c = c;
                    arg2 -= n;
                }
            }
            if (arg2 == 0) {
                break;
            }
            i++;
        } while (i < self->v2());
    }
    return total - arg2;
}
}
