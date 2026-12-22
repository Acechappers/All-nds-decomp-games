#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
};
struct B;
struct T {
    s8 unk_0[0x10];
    s16 h10;
    s8 b12;
    s8 b13;
    s8 unk_14[4];
    s32 f18;
};
struct H {
    s16 h0;
    s8 b2;
    s8 b3;
};
struct G {
    s8 unk_0[0x50];
    u8 b50;
    s8 unk_51[3];
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
};
struct P {
    s8 unk_0[0x10];
    s32 x;
    s32 y;
    s32 z;
};
struct A {
    s8 unk_0[0xF8];
    P *fF8;
    u8 fFC;
    u8 fFD;
    s8 unk_fe[6];
    s32 f104;
    s8 unk_108[0xD4];
    T *f1DC;
    s8 *f1E0;
    s8 unk_1e4[8];
    s32 f1EC;
    s8 unk_1f0[0x10];
    B *f200;
    s8 unk_204[8];
    s8 *f20C;
    s8 unk_210[0x113];
    u8 f323;
    s8 unk_324[0x394];
    u8 f6B8;
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern "C" {
extern G data_022c3f0c;
extern H data_0215be2c;
extern s8 data_0217c7e8[];
s8 *func_020f3630(A *);
void func_020ca11c(s32, s32);
void func_020f36fc(P *, s32);
void func_020f3728(P *, s32);
void func_020f3c7c(P *, s32);
s8 *func_02121370(s8 *, s32);
void func_020f3a94(s8 *, s32);
s32 func_0210786c(s32, s32);
void func_020ab1d4(s32, s32);
s32 func_020ab0ac(s32);
s32 func_020aae40(s32);
void func_0212fe94(s8 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d1b78(s32, s8 *);
void func_02002228(s8 *, Msg *);
}
static inline bool run(s32 x, s32 y, V *v) {
    if (func_0210786c(x, y) == 0) {
        return false;
    }
    v->v5(1, 0x3C);
    return true;
}
extern "C" {
s32 func_02116994(A *a) {
    P *p = a->fF8;
    s32 z;
    s32 x;
    s32 y;
    x = p->x;
    y = p->y;
    z = p->z;
    if (a->fFC == 0) {
        a->fFC            = 1;
        a->f104           = 0xA0;
        data_022c3f0c.f54 = x;
        data_022c3f0c.f58 = y;
        data_022c3f0c.f5C = x;
        data_022c3f0c.f60 = y;
        data_022c3f0c.b50 = 8;
        switch (func_020f3630(a)[5]) {
            case 0:
                data_022c3f0c.f60 -= 0x1000;
                break;
            case 1:
                data_022c3f0c.f5C += 0x1000;
                break;
            case 2:
                data_022c3f0c.f60 += 0x1000;
                break;
            case 3:
                data_022c3f0c.f5C -= 0x1000;
                break;
        }
        func_020ca11c(0xA7, 3);
        func_020f36fc(a->fF8, x);
        func_020f3728(a->fF8, y);
        func_020f3c7c(a->fF8, 0x1400);
        return 0;
    }
    if (z > 0) {
        if (data_022c3f0c.f54 > data_022c3f0c.f5C) {
            x += (data_022c3f0c.f5C - data_022c3f0c.f54) / 18;
        } else {
            x -= (data_022c3f0c.f54 - data_022c3f0c.f5C) / 18;
        }
        if (data_022c3f0c.f58 > data_022c3f0c.f60) {
            y += (data_022c3f0c.f60 - data_022c3f0c.f58) / 18;
        } else {
            y -= (data_022c3f0c.f58 - data_022c3f0c.f60) / 18;
        }
    }
    z += a->f104;
    a->f104 -= 0x30;
    if (z < 0) {
        a->fFC = 0;
        a->fFD = 1;
        T *t   = a->f1DC;
        t->h10 = data_0215be2c.h0;
        t->b12 = data_0215be2c.b2;
        t->b13 = data_0215be2c.b3;
        if (a->f1DC->f18 == 0x35) {
            s8 *o = func_02121370(a->f1E0, 0x35);
            func_020f3a94(o, 0);
            B *b = a->f200;
            if (run(*(s32 *) ((s8 *) b + 0xB0), *(s32 *) ((s8 *) b + 0x120), (V *) ((s8 *) b + 0xAC))) {
                func_020ab1d4(0xB4, 1);
                s32 n = func_020ab0ac(0xB4);
                n += func_020ab0ac(0xB6);
                if (n >= 0x32 && func_020aae40(0x6D) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6D, 0, 0, 0, 0, 0, 0, 0);
                } else if (n >= 0x15E && func_020aae40(0x6E) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6E, 0, 0, 0, 0, 0, 0, 0);
                } else if (n >= 0x384 && func_020aae40(0x6F) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6F, 0, 0, 0, 0, 0, 0, 0);
                }
            }
        } else if (a->f1DC->f18 == 0x36) {
            s8 *o = func_02121370(a->f1E0, 0x36);
            func_020f3a94(o, 3);
            B *b = a->f200;
            if (run(*(s32 *) ((s8 *) b + 0x18C), *(s32 *) ((s8 *) b + 0x1FC), (V *) ((s8 *) b + 0x188))) {
                func_020ab1d4(0xB4, 1);
                s32 n = func_020ab0ac(0xB4);
                n += func_020ab0ac(0xB6);
                if (n >= 0x32 && func_020aae40(0x6D) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6D, 0, 0, 0, 0, 0, 0, 0);
                } else if (n >= 0x15E && func_020aae40(0x6E) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6E, 0, 0, 0, 0, 0, 0, 0);
                } else if (n >= 0x384 && func_020aae40(0x6F) == 0) {
                    func_0212fe94(a->f1E0 + 8, 0x6F, 0, 0, 0, 0, 0, 0, 0);
                }
            }
        } else {
            func_020d1b78(a->f1EC, a->f1E0);
        }
        a->f1DC->f18 = -1;
        a->f323      = 0;
        Msg m;
        s8 *q = a->f20C;
        m.p   = data_0217c7e8;
        m.n   = 0xB;
        func_02002228(q, &m);
        func_020f36fc(a->fF8, x);
        func_020f3728(a->fF8, y);
        func_020f3c7c(a->fF8, 0);
        a->f6B8 = 0;
        return 1;
    }
    func_020f36fc(a->fF8, x);
    func_020f3728(a->fF8, y);
    func_020f3c7c(a->fF8, z);
    return 0;
}
}
