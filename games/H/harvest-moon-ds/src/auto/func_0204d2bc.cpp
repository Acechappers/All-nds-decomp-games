/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_02154ec4[];
s32 func_020251fc(s8 *, s32);
void func_02002228(s32, void *);
void func_0204d37c(s8 *, s32);
void func_0204d410(s8 *, s32);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct E {
    u8 f;
    u8 pad[0x1f];
};
extern "C" {
void func_0204d2bc(s8 *self, s32 i) {
    if (*(u8 *) (self + (i << 5) + 0x248C) == 0 || *(s32 *) (self + 0x2484) == i) {
        return;
    }
    func_0204d37c(self, i);
    s32 h = func_020251fc(self + 0x2DB8, i + 0x1C);
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 0, 0);
    func_02002228(t, &m);
    func_0204d410(self, data_02154ec4[i]);
}
}
