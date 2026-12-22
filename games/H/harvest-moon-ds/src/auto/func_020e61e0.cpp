#include "m2c.h"
struct A {
    s8 unk_0[4];
    s32 f4;
    s8 unk_8[2];
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 f10;
    s32 f14;
    s8 unk_18[0x24];
    s32 f3C;
    s8 unk_40[0xC];
    u8 f4C;
    s8 unk_4d[3];
    s8 f50;
    u8 unk_51;
    s16 h52;
    s16 h54;
    s16 unk_56;
    s32 f58;
    s32 f5C;
    s32 unk_60;
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 unk_70;
    s8 *f74;
};
struct R {
    u8 b0 : 2;
    u8 b2 : 1;
    u8 b3 : 4;
    u8 b7 : 1;
    u8 b1;
    u8 unk_2[2];
    s16 h4;
    s16 h6;
    s16 h8;
    s16 unk_a;
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern "C" {
extern s8 *data_021c8c5c;
extern u8 data_0215d244[];
extern s32 data_022bf150;
extern u8 data_0215d2c4[];
extern u8 data_0215d24c[];
extern u8 data_0215d254[];
extern u8 data_0215d25c[];
extern u8 data_0215d264[];
extern s8 data_0217c7e8[];
void func_020e5354(A *, s32);
s32 func_020c9f74(s32);
void func_020e5504(A *);
s8 *func_020f3610(A *);
s32 func_020be408(s32, s32 *, s32 *, s32 *);
void func_020f3a94(A *, s32);
void func_020cf470(s32, s32, s32, s32, s32, u8 *, s32, s32, s32);
void func_020f39e4(A *, s32);
void func_020e4c80(A *, s32, s32 *, s32 *);
s32 func_020bed1c(s32, s32, s32, s32 *, u8 *);
s32 func_020be7ac(s32, s32, s32, u8 *);
s32 func_020b02b8(s32);
void func_020b0280(s32, s32);
void func_020e51e8(A *);
void func_02002228(s8 *, Msg *);
void func_020f3830(A *, s32, s32);
}
static inline R *gr(s32 id) {
    return (R *) (data_021c8c5c + 0x254 + 0x5800) + (id - 0x53);
}
static inline s32 st(A *a) {
    return a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4);
}
extern "C" {
void func_020e61e0(A *a, s32 b) {
    R *rec;
    s32 n = a->f4;
    s32 x = a->f10;
    s32 y = a->f14;
    rec   = gr(n);
    func_020e5354(a, b);
    if (a->h54 == 0) {
        s32 r  = func_020c9f74(0x1E);
        a->h54 = data_0215d244[a->f50] + r;
        a->h52 = 0;
        if (rec->b7 == 1) {
            func_020e5504(a);
        } else {
            s32 sx, sy;
            if (a->f6C == 0) {
                a->f68        = data_022bf150;
                a->f64        = func_020be408(st(a), &sx, &sy, &a->f68);
                data_022bf150 = a->f68 + 1;
                a->f6C        = 1;
            } else {
                s32 old = a->f68;
                a->f64  = func_020be408(st(a), &sx, &sy, &a->f68);
                if (old != a->f68) {
                    a->f6C = 0;
                    return;
                }
            }
            if (a->f64 != 0) {
                if (a->f3C == 3) {
                    func_020f3a94(a, 0);
                    return;
                }
                func_020f3a94(a, 1);
                a->f58 = sx << 12;
                a->f5C = sy << 12;
                u8 dir = func_020f3610(a)[5];
                s32 k  = a->f64 == 1 ? 0x800 : 0x1000;
                func_020cf470(b, x, y, a->f58 + k, a->f5C + k, &dir, 3, 0x60, 0x10);
                func_020f39e4(a, dir);
            } else {
                a->h54 = func_020c9f74(0xB4) + 0x3C;
                func_020f3a94(a, data_0215d2c4[func_020c9f74(9)]);
                func_020f39e4(a, func_020c9f74(3));
                a->f4C  = 1;
                rec->h6 = 0;
                rec->h4 = 0;
            }
        }
    }
    s32 dist;
    s32 lim;
    if (rec->b7) {
        dist = 0x100;
        lim  = 0x10;
    } else {
        dist = data_0215d24c[a->f50] << 8;
        lim  = data_0215d254[a->f50];
    }
    if (a->h52 < lim) {
        if (a->f3C == 1) {
            switch (func_020f3610(a)[5]) {
                case 0:
                    y -= dist;
                    break;
                case 1:
                    x += dist;
                    break;
                case 2:
                    y += dist;
                    break;
                case 3:
                    x -= dist;
                    break;
            }
            func_020e4c80(a, b, &x, &y);
            if (!rec->b7 && a->f64 != 0) {
                s32 q;
                s32 p;
                s32 w;
                p = 0;
                q = 0;
                w = 0;
                if (a->f64 == 1) {
                    p = 0x1800;
                    q = 0x800;
                    w = 0x700;
                } else if (a->f64 == 4) {
                    p = 0x2800;
                    q = 0x800;
                    w = 0x700;
                }
                s32 d2 = *(s8 *) (func_020f3610(a) + 5);
                u8 flag;
                s32 res;
                if (x > a->f58 + p || x < a->f58 - q || y > a->f5C + p || y < a->f5C - w) {
                    res = (s16) func_020bed1c(st(a), x, y, &d2, &flag);
                } else {
                    s32 gy = a->f5C >> 12;
                    s32 gx = a->f58 >> 12;
                    res    = (s16) func_020be7ac(st(a), gx, gy, &flag);
                }
                if (res != 0) {
                    if (a->f4 == 0x5F) {
                        res = res * data_0215d25c[a->f50];
                    } else {
                        res = res * data_0215d264[a->f50];
                    }
                    if (flag) {
                        func_020b0280(0, (s16) (res + func_020b02b8(0)));
                    } else {
                        func_020b0280(1, (s16) (res + func_020b02b8(1)));
                    }
                    func_020e51e8(a);
                    *(u8 *) rec |= 4;
                    func_020f3a94(a, 3);
                    func_020f39e4(a, d2);
                    a->h52 = 0x10;
                    a->h54 = 0x78;
                    Msg m;
                    s8 *t = a->f74;
                    m.p   = data_0217c7e8;
                    m.n   = 0x12;
                    func_02002228(t, &m);
                }
            }
        }
        a->h52++;
    } else {
        a->h54--;
    }
    func_020f3830(a, x, y);
}
}
