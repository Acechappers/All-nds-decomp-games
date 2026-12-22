#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
extern "C" {
extern s8 data_02192db8[];
extern u8 data_02154ff4[];
s32 func_020ab0ac(s32);
s32 func_020c4394(s32);
void func_020c4134(s32, s32);
void func_0204d72c(s32, s32, s32);
}
struct A {
    s8 unk_0[0x1E80];
    s16 f80;
    s16 f82;
    s16 f84;
};
extern "C" s32 func_0204e180(A *, s32, s32, s32);
struct X {
    s8 *vt;
    X() {
        vt = data_02192db8;
    }
};
extern "C" {
void func_0204db88(A *a) {
    u32 k = (u32) ((V *) &X())->v2() / 1080000 % 4;
    u32 d = (u32) ((V *) &X())->v2() / 36000 % 30 + 1;
    s32 h = (u32) ((V *) &X())->v2() / 1500 % 24;
    func_0204d72c(3, k, d);
    a->f80 = 0;
    s32 n  = k * 30 + d;
    a->f82 = data_02154ff4[n];
    a->f84 = 0x41;
    if (k == 3 && d == 30) {
        a->f80 = 1;
        return;
    }
    if (h < 18) {
        return;
    }
    if (k == 0 && d == 14) {
        a->f80 = 2;
        a->f82 = 0x2B;
        return;
    }
    if (k == 0 && d == 18) {
        a->f80 = 2;
        a->f82 = 0x2C;
        s32 i0 = func_020ab0ac(0xAF);
        s32 i1 = func_020ab0ac(0xB0);
        s32 i2 = func_020ab0ac(0xB1);
        func_020c4134(0, func_020c4394(i0));
        func_020c4134(1, func_020c4394(i1));
        func_020c4134(2, func_020c4394(i2));
        switch (func_0204e180(a, i0, i1, i2)) {
            case 1:
                a->f84 = 0x2F;
                break;
            case 2:
            case 3:
                a->f84 = 0x2E;
                break;
            default:
                a->f84 = 0x2D;
                break;
        }
        return;
    }
    if (k == 0 && d == 22) {
        a->f80 = 2;
        a->f82 = 0x30;
        s32 i  = func_020ab0ac(0xB3);
        func_020c4134(0, func_020c4394(i));
        if (func_020ab0ac(0x98) == -1) {
            a->f84 = 0x33;
            return;
        }
        if (i == 0) {
            a->f84 = 0x31;
            return;
        }
        a->f84 = 0x32;
        return;
    }
    if (k == 1 && d == 7) {
        a->f80 = 2;
        a->f82 = 0x34;
        s32 i0 = func_020ab0ac(0xAB);
        s32 i1 = func_020ab0ac(0xAC);
        s32 i2 = func_020ab0ac(0xAD);
        func_020c4134(0, func_020c4394(i0));
        func_020c4134(1, func_020c4394(i1));
        func_020c4134(2, func_020c4394(i2));
        switch (func_0204e180(a, i0, i1, i2)) {
            case 1:
                a->f84 = 0x37;
                break;
            case 2:
            case 3:
                a->f84 = 0x36;
                break;
            default:
                a->f84 = 0x35;
                break;
        }
        return;
    }
    if (k == 1 && d == 20) {
        a->f80 = 2;
        a->f82 = 0x38;
        s32 i0 = func_020ab0ac(0xA3);
        s32 i1 = func_020ab0ac(0xA4);
        s32 i2 = func_020ab0ac(0xA5);
        func_020c4134(0, func_020c4394(i0));
        func_020c4134(1, func_020c4394(i1));
        func_020c4134(2, func_020c4394(i2));
        switch (func_0204e180(a, i0, i1, i2)) {
            case 1:
                a->f84 = 0x3B;
                break;
            case 2:
            case 3:
                a->f84 = 0x3A;
                break;
            default:
                a->f84 = 0x39;
                break;
        }
        return;
    }
    if (k == 2 && d == 21) {
        a->f80 = 2;
        a->f82 = 0x3C;
        s32 i0 = func_020ab0ac(0xA7);
        s32 i1 = func_020ab0ac(0xA8);
        s32 i2 = func_020ab0ac(0xA9);
        func_020c4134(0, func_020c4394(i0));
        func_020c4134(1, func_020c4394(i1));
        func_020c4134(2, func_020c4394(i2));
        switch (func_0204e180(a, i0, i1, i2)) {
            case 1:
                a->f84 = 0x3F;
                break;
            case 2:
            case 3:
                a->f84 = 0x3E;
                break;
            default:
                a->f84 = 0x3D;
                break;
        }
        return;
    }
}
}
