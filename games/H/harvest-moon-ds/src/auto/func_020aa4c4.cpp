#include "m2c.h"
extern "C" {
extern s32 data_02191f00;
extern s32 data_02191f10;
extern s32 data_02191f48;
extern s32 data_02191f80;
s32 func_020aa498(s32);
}
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct B {
    s32 *vt;
    B() {
        vt = &data_02191f80;
    }
};
struct D1 : B {
    s32 x;
    D1(s32 a) {
        vt = &data_02191f48;
        x  = a;
    }
};
struct D2 : B {
    s32 x;
    D2(s32 a) {
        vt = &data_02191f10;
        x  = a;
    }
};
struct S {
    s32 *vt;
    s8 sub[8];
};
extern "C" {
S *func_020aa4c4(S *self, s32 arg1) {
    self->vt = &data_02191f00;
    if (func_020aa498(arg1) != 0) {
        new(self->sub) D1(arg1);
    } else {
        new(self->sub) D2(arg1);
    }
    return self;
}
}
