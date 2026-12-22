#include "m2c.h"
typedef struct {
    u8 p0[0x40];
    u8 a[0x17];
    u8 b57;
    u8 p1[0x12];
    u8 b6a;
    u8 p2[1];
    u8 c[0x17];
    u8 b83;
    u8 p3[0x29];
    u8 bAD;
    u8 p4[0x18];
    u16 c6, c8, ca;
    u8 p5[0x28CC - 0xCC];
    s16 s28cc, s28ce;
    u8 p6[0x28F2 - 0x28D0];
    u16 v2, v4, v6;
    u8 p7[0x9506 - 0x28F8];
    s16 lv;
} S;
void func_020ca11c(s32, s32);
void func_0212ea20(void *, s32, s32);
void func_0212eb34(void *);
void func_0209eeac(S *s) {
    if (s->v2 >= s->v4) {
        s->v4 += 0x64;
        s->v6 += 0x1F4;
        s->lv = s->v6 / 500;
        if (s->lv > 0x1F) {
            s->lv = 0x1F;
        }
        s->bAD = s->lv;
        if (s->b57 == 0 && s->s28ce == 0) {
            func_0212ea20(s->a, 1, 0);
            s->s28ce = 1;
        }
    }
    if (s->s28ce == 1 && s->b57 == 0 && s->s28cc == 0) {
        s->s28cc = 1;
    }
    func_0212eb34(s->a);
    if (s->s28cc == 1) {
        s->b6a = 1;
        if (s->b83 == 0) {
            if (s->v6 >= 0x1770) {
                func_0212ea20(s->c, 3, 0);
            } else {
                func_0212ea20(s->c, 2, 0);
            }
            s->s28cc = 0;
            s->s28ce = 0;
            s->b6a   = 0;
            func_020ca11c(0x9D, 2);
        }
        func_0212eb34(s->c);
    }
    if (s->v6 >= 0x2EE0) {
        s->c6 = 0xF8;
        s->c8 = 0x41F8;
        s->ca = 0xA344;
    } else if (s->v6 >= 0x1B58) {
        s->c6 = 0xF8;
        s->c8 = 0x41F8;
        s->ca = 0xA342;
    } else if (s->v6 >= 0xFA0) {
        s->c6 = 0xF8;
        s->c8 = 0x41F8;
        s->ca = 0xA340;
    }
}
