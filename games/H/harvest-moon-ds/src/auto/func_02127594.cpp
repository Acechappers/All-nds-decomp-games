#include "m2c.h"
struct W4 {
    s32 w[4];
};
struct A {
    s32 a, b;
};
struct B {
    s32 a, b, c, d;
    B &operator=(const B &o) {
        *(W4 *) this = *(const W4 *) &o;
        return *this;
    }
};
struct L {
    A a;
    B b;
    s32 e;
};
struct O {
    s8 *vt;
    s32 n;
    A a;
    B b;
    s32 e;
};
extern "C" {
extern L data_0215f888;
extern s8 data_0217c7e8[];
void *func_02127594(O *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    self->vt = data_0217c7e8;
    self->n  = 10;
    L l      = data_0215f888;
    l.b.b    = a4;
    l.b.a    = a3;
    l.e      = a1;
    l.a.a    = a2;
    l.b.c    = a5;
    l.b.d    = a6;
    self->a  = l.a;
    self->b  = l.b;
    self->e  = l.e;
    return self;
}
}
