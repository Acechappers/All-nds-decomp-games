#include "m2c.h"
struct W2 {
    s32 w[2];
};
struct W6 {
    s32 w[6];
};
struct A {
    s32 a;
};
struct B {
    s32 a, b, c, d, e, f;
    B &operator=(const B &o) {
        *(W6 *) this = *(const W6 *) &o;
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
extern L data_0215f8dc;
extern s8 data_0217c7e8[];
void *func_02127630(O *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    self->vt = data_0217c7e8;
    self->n  = 9;
    s32 t0   = a2;
    s32 t1   = a3;
    L l      = data_0215f8dc;
    l.b.a    = a1;
    l.b.b    = t0;
    l.b.c    = t1;
    l.b.d    = a4;
    l.b.e    = a5;
    l.b.f    = a6;
    l.e      = a7;
    self->a  = l.a;
    self->b  = l.b;
    self->e  = l.e;
    return self;
}
}
