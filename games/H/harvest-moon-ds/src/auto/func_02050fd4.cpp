/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
s32 func_020251fc(s8 *);
void func_02002228(s32, void *);
}
struct S {
    s32 v;
    u8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 1;
        x.b = 1;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
void func_02050fd4(s8 *self) {
    s32 h = func_020251fc(self + 0x1E78);
    s32 t = *(s32 *) (self + 8);
    Msg m(h);
    func_02002228(t, &m);
}
}
