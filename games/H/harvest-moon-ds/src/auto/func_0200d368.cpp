#include "m2c.h"
struct V {
    s32 a, b;
};
extern "C" {
extern s32 func_02023d98(void *);
extern void func_0200d4c4(void *, s32);
extern void func_0200d644(void *, s32, s32);
extern void func_0200e0c8(void *, s32, s32, s32, s32);
extern void func_0200e260(void *);
struct O {
    u8 p0[0x1DA4];
    s32 f1da4, f1da8, f1dac, f1db0, f1db4, f1db8, f1dbc;
    u8 f1dc0, f1dc1;
};
struct C {
    s32 x0;
    u32 type;
    s32 a, b;
};
s32 func_0200d368(O *self, C *c) {
    switch (c->type) {
        case 3:
            func_0200d4c4(self, c->a);
            return 0;
        case 4: {
            V v = *(V *) &c->a;
            func_0200d644(self, v.a, v.b);
            func_0200e260(self);
            return 0;
        }
        case 5: {
            V v         = *(V *) &c->a;
            self->f1dc0 = v.a != 0;
            self->f1dc1 = v.b != 0;
            return 0;
        }
        case 6: {
            V v = *(V *) &c->a;
            func_0200e0c8(self, self->f1da4, v.a, self->f1da8, v.b);
            func_0200e260(self);
            return 0;
        }
        case 7: {
            V v = *(V *) &c->a;
            func_0200e0c8(self, v.a, self->f1db4, v.b, self->f1db8);
            func_0200d644(self, self->f1dac, self->f1db0);
            func_0200e260(self);
            return 0;
        }
    }
    return func_02023d98(self);
}
}
