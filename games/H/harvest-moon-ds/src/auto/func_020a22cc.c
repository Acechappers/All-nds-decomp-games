#include "m2c.h"
extern s32 data_02190f74, data_02190fac;
struct B {
    s32 *vt;
};
struct A {
    s32 *vt;
    struct B b;
};
struct A *func_020a22cc(struct A *a) {
    struct B *b = &a->b;
    a->vt       = &data_02190f74;
    if (b != 0) {
        b->vt = &data_02190fac;
    }
    return a;
}
