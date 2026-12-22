#include "m2c.h"
struct I {
    s16 a;
    s8 b;
    s8 c;
};
struct E {
    I it;
    u8 diff, chg;
    u8 pad[2];
};
struct S {
    u8 pad[0x5B78];
    E e[0xA];
};
class C {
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
    virtual void get(s32, I *);
};
extern "C" {
s32 func_02035d40(S *, s32);
s32 func_020b28b4(I *, I *);
void func_02035778(S *self) {
    E *p = self->e;
    s32 i;
    for (i = 0; i < 0xA; i++, p++) {
        I tmp;
        ((C *) self)->get(func_02035d40(self, i), &tmp);
        self->e[i].diff = func_020b28b4(&tmp, &p->it) ? 0 : 1;
        self->e[i].chg  = self->e[i].it.c != tmp.c;
        self->e[i].it   = tmp;
    }
}
}
