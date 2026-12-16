/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

s64 func_0200f510(void);
Ov123Ctx *func_ov123_0209d368(void);
void func_ov123_0209d354(s32);
s32 func_ov123_0209e400(s32);
void func_ov123_0209e364(s32);
void func_ov123_0209efa0(void);
void func_ov123_0209f158(s32);
void func_ov123_0209f47c(s32);
void func_ov123_0209ffec(s32, s32, s32);
s32 func_ov123_0209feac(s32);
s32 func_ov123_020a1b40(s32, s32, s32, s32, s32, s32);
s32 func_ov123_020a04a8(s32);

void func_ov123_0209df2c(void) {
    Ov123Timer *t;
    s32 mask;
    u8 n;
    s32 i;

    if (data_ov123_020e18e0 == NULL) {
        return;
    }
    if (data_ov123_020e18e0->on == 0) {
        return;
    }
    if (func_ov123_0209d368()->f15 == 2) {
        return;
    }
    if (func_ov123_0209d368()->f15 == 3) {
        return;
    }
    if (func_ov123_0209d368()->f1a0 == 0x13) {
        mask = func_ov123_0209e400(0);
        t    = data_ov123_020e18e0;
        if (t->w8 == mask) {
            if (t->wc == mask) {
                func_ov123_0209d368()->f16  = func_ov123_0209d368()->d;
                func_ov123_0209d368()->f1a4 = func_ov123_0209d368()->d - 1;
                func_ov123_0209f47c(0);
                return;
            }
            t->t18 = func_0200f510();
            t->w8  = 0;
            if (func_ov123_0209d368()->f15 == 0) {
                func_ov123_0209d354(3);
                func_ov123_0209d368()->fe8 = 2;
                func_ov123_0209d368()->fec = func_0200f510();
                return;
            }
            func_ov123_0209d354(4);
            func_ov123_0209ffec(1, 0, 0);
            return;
        }
        n = t->b2;
        if ((u64) ((func_0200f510() - t->t18) * 64) / 0x82EA < n * 6000) {
            return;
        }
        if (n > 5) {
            func_ov123_0209e364(1);
            func_ov123_0209efa0();
            func_ov123_0209f158(1);
            return;
        }
        for (i = 1; i <= func_ov123_0209d368()->d; i++) {
            if ((data_ov123_020e18e0->w8 & (1 << func_ov123_0209d368()->f2d0[(u32) i])) == 0) {
                if (func_ov123_020a04a8(func_ov123_020a1b40(0x11, func_ov123_0209d368()->ff4[i], func_ov123_0209d368()->f24[i],
                                                            func_ov123_0209d368()->fa4[i], 0, 0)) != 0) {
                    return;
                }
            }
        }
        data_ov123_020e18e0->b2++;
        return;
    }
    if (func_ov123_0209d368()->f1a0 != 4 && func_ov123_0209d368()->f1a0 != 3) {
        return;
    }
    t = data_ov123_020e18e0;
    if (func_ov123_0209d368()->d < t->b1 - 1) {
        return;
    }
    if ((t->b2 == 0 && (t = data_ov123_020e18e0, (u64) ((func_0200f510() - t->t10) * 64) / 0x82EA >= t->w4)) ||
        (t->b2 != 0 && (t = data_ov123_020e18e0, (u64) ((func_0200f510() - t->t18) * 64) / 0x82EA >= t->w4 >> 2))) {
        if (func_ov123_0209d368()->f204 != 0) {
            if (func_ov123_020a04a8(func_ov123_0209feac(func_ov123_0209d368()->f204)) != 0) {
                return;
            }
        }
        func_ov123_0209d354(0x13);
        for (i = 1; i <= func_ov123_0209d368()->d; i++) {
            if (func_ov123_020a04a8(func_ov123_020a1b40(0x11, func_ov123_0209d368()->ff4[i], func_ov123_0209d368()->f24[i],
                                                        func_ov123_0209d368()->fa4[i], 0, 0)) != 0) {
                return;
            }
        }
        t      = data_ov123_020e18e0;
        t->t18 = func_0200f510();
        t->b2  = 1;
    }
}
