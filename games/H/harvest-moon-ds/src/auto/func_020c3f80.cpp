#include "m2c.h"
struct I {
    s16 a;
    s8 b;
    s8 n;
};
class L {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 size();
};
class P {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual I *at(u32);
};
struct B {
    void *vt;
    P *items;
};
extern "C" {
extern const I data_0215be2c;
s32 func_020b28b4(I *, s32);
s32 func_020c3f80(B *self, s32 item, s32 n) {
    s32 count = n;
    for (u32 i = 0; i < ((L *) self)->size(); i++) {
        I *it = self->items->at(i);
        if (func_020b28b4(it, item)) {
            if (it->n > n) {
                it->n -= n;
                n = 0;
            } else {
                s8 have = it->n;
                it->a   = data_0215be2c.a;
                it->b   = data_0215be2c.b;
                it->n   = data_0215be2c.n;
                n -= have;
            }
        }
        if (n == 0) {
            break;
        }
    }
    return count - n;
}
}
