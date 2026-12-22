#include "m2c.h"
struct W2 {
    s32 w[2];
};
struct W6 {
    s32 w[6];
};
struct B {
    s32 a, b, c, d, e, f;
    B &operator=(const B &o) {
        *(W6 *) this = *(const W6 *) &o;
        return *this;
    }
};
struct L {
    s32 a;
    B b;
    s32 e;
};
struct Msg {
    s8 *vt;
    s32 n;
    L m;
};
extern "C" {
extern const L data_0215522c;
extern s8 data_0217c7e8[];
s32 func_020251fc(s8 *, s32);
void func_02002228(s32, void *);
void func_02051054(s8 *self, s32 i) {
    s32 x = func_020251fc(self + 0x1E78, i + 1);
    s32 y = func_020251fc(self + 0x1E78, i + 2);
    s32 z = func_020251fc(self + 0x1E78, i + 3);
    s32 t = *(s32 *) (self + 8);
    Msg msg;
    msg.vt  = data_0217c7e8;
    msg.n   = 9;
    L l     = data_0215522c;
    l.b.b   = y;
    l.b.a   = x;
    l.b.c   = z;
    l.e     = 0;
    msg.m.a = l.a;
    msg.m.b = l.b;
    msg.m.e = 0;
    func_02002228(t, &msg);
}
}
