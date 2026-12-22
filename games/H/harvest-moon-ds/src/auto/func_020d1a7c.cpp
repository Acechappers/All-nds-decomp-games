#include "m2c.h"
class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual u32 v33();
    virtual void v34(s32);
    u8 pad[0xC8];
};
struct Self {
    s32 x0;
    Obj *arr;
    s32 x8;
    s32 flag;
};
extern "C" {
void func_020d1a7c(Self *self) {
    u32 max = 0;
    u8 i;
    Obj *p;
    p = self->arr;
    for (i = 0; i < 28; i++, p++) {
        if (max < p->v33()) {
            max = p->v33();
        }
    }
    p = self->arr;
    for (i = 0; i < 28; i++, p++) {
        if (max == 1) {
            p->v34(1);
        } else {
            p->v34(0);
        }
    }
    self->flag = (max == 1) ? 1 : 0;
}
}
