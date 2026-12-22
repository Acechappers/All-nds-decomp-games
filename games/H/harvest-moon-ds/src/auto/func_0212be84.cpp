#include "m2c.h"
extern "C" {
struct A {
    s8 unk_0[8];
    u8 b8;
    u8 b9;
    u8 bA;
    u8 unk_b;
    s32 fC;
    s8 sub[0xD];
    u8 b1d;
    s8 unk_1e[2];
    s8 m[0x28];
    u8 *f48;
    s16 h4c;
    s16 h4e;
    s16 h50;
    s16 h52;
};
struct R {
    s32 f0;
    s32 f4;
};
extern u16 data_0215d1a0;
extern s16 data_0215fd0a[];
extern s16 data_0215fd22[];
extern s16 data_0215fd3a[];
extern s16 data_0215fd52[];
R *func_02121150(s8 *, s32);
s8 *func_020f3610(A *);
void func_0212ef6c(s32, s8 *, s32);
void func_02004b0c(s8 *, s32);
void func_020f3930(A *, s32, s32);
void func_020f3b20(A *, s32, s32);
void func_020f3c14(A *, s32);
void func_020f3630(A *);
void func_020f3c1c(A *, s32);
void func_020f3778(A *, s32, s32);
void func_020f3c7c(A *, s32);
s32 func_020c9f74(s32);
void func_0212be84(A *a, s8 *b, s32 c) {
    s32 go = 0;
    R *r   = func_02121150(b, c);
    s32 id = r ? r->f4 : -1;
    if (c != 0) {
        a->b8 = 0;
        if (id == (a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4))) {
            a->b8 = 1;
            if (a->b9 == 0) {
                go = 1;
            } else {
                func_0212ef6c(a->f48[1], a->m, 1);
            }
        }
    } else {
        a->b9 = 0;
        if (id == (a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4))) {
            a->b9 = 1;
            if (a->b8 == 0) {
                go = 1;
            } else {
                func_0212ef6c(a->f48[1], a->m, 0);
            }
        }
    }
    func_02004b0c(a->sub, a->b8 || a->b9);
    if (go == 0) {
        return;
    }
    func_020f3930(a, a->f48[1], c);
    func_020f3b20(a, 0, 0);
    func_020f3c14(a, 3);
    func_020f3630(a);
    func_020f3c1c(a, data_0215d1a0 & 0xFF);
    a->h4c = 0;
    a->h4e = 0;
    a->h50 = 0x12C;
    a->h52 = 0x3C;
    switch (a->f48[1]) {
        case 0x1A:
            func_020f3778(a, 0x170, 0x78);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x18: {
            s16 i = func_020c9f74(5) << 1;
            func_020f3778(a, data_0215fd0a[i], data_0215fd0a[i + 1]);
            func_020f3c7c(a, 0);
            a->b1d = 0;
            break;
        }
        case 0x16: {
            s16 i = func_020c9f74(5) << 1;
            func_020f3778(a, data_0215fd22[i], data_0215fd22[i + 1]);
            func_020f3c7c(a, 0);
            a->b1d = 0;
            break;
        }
        case 0x1E: {
            s16 i = func_020c9f74(5) << 1;
            func_020f3778(a, data_0215fd3a[i], data_0215fd3a[i + 1]);
            func_020f3c7c(a, 0);
            a->b1d = 0;
            break;
        }
        case 0x15:
            func_020f3778(a, 0x80, 0x220);
            func_020f3c7c(a, 0x1000);
            a->b1d = 0;
            break;
        case 0x19:
            func_020f3778(a, 0xBA, 0x168);
            func_020f3c7c(a, 0x1000);
            a->b1d = 0;
            break;
        case 0x26:
            func_020f3778(a, 0x350, 0x168);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x22:
            func_020f3778(a, 0x280, 0x1CA);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x1B:
            func_020f3778(a, 0xF8, 0x136);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x17: {
            s16 i = func_020c9f74(5) << 1;
            func_020f3778(a, data_0215fd52[i], data_0215fd52[i + 1]);
            func_020f3c7c(a, 0x1000);
            a->b1d = 0;
            break;
        }
        case 0x1D:
            func_020f3778(a, 0x130, 0xE3);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x24: {
            s16 i = func_020c9f74(1) << 1;
            func_020f3778(a, i != 0 ? 0x6E : 0xB7, 0x15E);
            func_020f3c7c(a, 0);
            a->b1d = 0;
            break;
        }
        case 0x20:
            func_020f3778(a, 0x544, 0x16A);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x23:
            func_020f3778(a, 0x89, 0x119);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x1F:
            func_020f3778(a, 0xBC, 0x189);
            func_020f3c7c(a, 0);
            a->b1d = 0;
            break;
        case 0x1C:
            func_020f3778(a, 0x272, 0x180);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
        case 0x25:
            func_020f3778(a, 0x258, 0x1B6);
            func_020f3c7c(a, 0);
            a->b1d = 1;
            break;
    }
}
}
