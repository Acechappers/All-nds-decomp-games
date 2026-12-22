#include "m2c.h"
extern "C" {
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
    u8 b4C;
    s8 unk_4d[3];
    s8 s50;
    s8 unk_51;
    s16 h52;
    s16 h54;
    s16 unk_56;
    s32 f58;
    s32 f5C;
    s8 unk_60[4];
    s32 f64;
    s32 f68;
    s32 f6C;
};
struct R {
    u8 lo : 7;
    u8 top : 1;
    u8 unk_1[3];
    s16 h4;
    s16 h6;
    u8 unk_8[4];
};
struct F {
    u8 lo : 2;
    u8 fl : 1;
};
extern s8 *data_021c8c5c;
extern u8 data_0215d244[];
extern s32 data_022bf150;
extern u8 data_0215d2c4[];
extern u8 data_0215d24c[];
extern u8 data_0215d254[];
void func_020e5354(A *, s8 *);
s32 func_020c9f74(s32);
void func_020e5504(A *);
s8 *func_020f3610(A *);
s32 func_020be0c8(s32, s32 *, s32 *, s32 *);
void func_020f3a94(A *, s32);
void func_020cf470(s8 *, s32, s32, s32, s32, u8 *, s32, s32, s32);
void func_020f39e4(A *, s32);
void func_020e4c80(A *, s8 *, s32 *, s32 *);
s32 func_020bec70(s32, s32, s32, s32 *);
s32 func_020be378(s32, s32, s32);
void func_020e51e8(A *);
void func_020f3830(A *, s32, s32);
}
static inline s32 st(A *a) {
    return a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4);
}
extern "C" {
void func_020e7778(A *a, s8 *b) {
    s32 step;
    s32 lim;
    s32 n  = a->f4;
    s32 x  = a->f10;
    s32 y  = a->f14;
    R *rec = (R *) (data_021c8c5c + 0x254 + 0x5800) + (n - 0x53);
    func_020e5354(a, b);
    if (a->h54 == 0) {
        a->h54 = data_0215d244[a->s50] + func_020c9f74(0x1E);
        a->h52 = 0;
        if (rec->top == 1) {
            func_020e5504(a);
        } else {
            s32 cx, cy;
            if (a->f6C == 0) {
                a->f68        = data_022bf150;
                a->f64        = func_020be0c8(st(a), &cx, &cy, &a->f68);
                data_022bf150 = a->f68 + 1;
                a->f6C        = 1;
            } else {
                s32 old = a->f68;
                a->f64  = func_020be0c8(st(a), &cx, &cy, &a->f68);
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
                a->f58 = cx << 12;
                a->f5C = cy << 12;
                u8 d   = *(s8 *) (func_020f3610(a) + 5);
                func_020cf470(b, x, y, a->f58 + 0x800, a->f5C + 0x800, &d, 3, 0x60, 0x10);
                func_020f39e4(a, d);
            } else {
                a->h54 = func_020c9f74(0xB4) + 0x3C;
                func_020f3a94(a, data_0215d2c4[func_020c9f74(9)]);
                func_020f39e4(a, func_020c9f74(3));
                a->b4C  = 1;
                rec->h6 = 0;
                rec->h4 = 0;
            }
        }
    }
    if (rec->top != 0) {
        step = 0x100;
        lim  = 0x10;
    } else {
        step = data_0215d24c[a->s50] << 8;
        lim  = data_0215d254[a->s50];
    }
    if (a->h52 < lim) {
        if (a->f3C == 1) {
            switch (*(s8 *) (func_020f3610(a) + 5)) {
                case 0:
                    y -= step;
                    break;
                case 1:
                    x += step;
                    break;
                case 2:
                    y += step;
                    break;
                case 3:
                    x -= step;
                    break;
            }
            func_020e4c80(a, b, &x, &y);
            if (rec->top == 0 && a->f64 != 0) {
                s32 dir = *(s8 *) (func_020f3610(a) + 5);
                s32 res;
                if (x > a->f58 + 0x1800 || x < a->f58 - 0x800 || y > a->f5C + 0x1800 || y < a->f5C - 0x700) {
                    res = func_020bec70(st(a), x, y, &dir);
                } else {
                    s32 ty = a->f5C >> 12;
                    s32 tx = a->f58 >> 12;
                    res    = func_020be378(st(a), tx, ty);
                }
                if (res != 0) {
                    func_020e51e8(a);
                    ((F *) rec)->fl = 1;
                    func_020f3a94(a, 3);
                    func_020f39e4(a, dir);
                    a->h52 = 0x10;
                    a->h54 = 0x78;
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
