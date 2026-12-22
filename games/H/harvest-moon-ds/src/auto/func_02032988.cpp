/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_021c8cd0;
extern u16 data_021c8cdc, data_021c8cd8;
void func_02002228(s32, void *);
s32 func_02030254(u8 *);
s32 func_02032660(s32);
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
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.a = 0;
        x.b = 0;
        x.c = 0;
        x.v = q;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct M2 {
    s8 *p;
    s32 n;
    s8 rest[32];
    M2(s32 q) {
        p = data_0217c7e8;
        n = q;
    }
};
extern "C" {
s32 func_02032988(u8 *self) {
    if (func_02030254(self) != 0) {
        return 1;
    }
    if (data_021c8cd0 & 8) {
        s32 x = data_021c8cdc >> 3;
        if (self[0xBBAC] != 0) {
            s32 u = *(s32 *) (self + 0xBAAC);
            M2 m(1);
            func_02002228(u, &m);
            self[0xBBAC] = 0;
            self[0x25DC] = 1;
            return 1;
        }
        if (x >= 4 && x < 8) {
            s32 y = ((data_021c8cd8 >> 3) - 4) >> 1;
            if (y >= 0 && y < *(s32 *) (self + 0xBAA8)) {
                s32 r = func_02032660(y + (*(u16 *) (self + 0x323C) >> 4));
                s32 t = *(s32 *) (self + 0xBAAC);
                Msg m(r);
                func_02002228(t, &m);
                self[0xBBAC] = 1;
                self[0x25DC] = 0;
                return 1;
            }
        }
    }
    return 0;
}
}
