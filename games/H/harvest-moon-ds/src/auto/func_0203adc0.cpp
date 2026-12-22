#include "m2c.h"
struct T {
    s32 d;
    u16 h;
    u16 x;
};
extern "C" {
extern s8 data_02185914[];
extern s8 data_0218592c[];
extern s8 data_02185944[];
extern s8 data_02185960[];
extern s8 data_02185974[];
extern s8 data_0218598c[];
extern s8 data_02185904[];
extern s8 data_0218590c[];
extern s8 data_021859a4[];
extern s8 data_021859b0[];
extern s8 data_021859c0[];
extern s8 data_021859d0[];
extern s8 data_021859e0[];
extern s8 *data_021c8c5c;
void func_02030780(s8 *, s32, s32, s8 *, ...);
void func_020a37f8(T *);
void func_020a3848(T *);
s32 func_02030040(s8 *, s32);
s32 func_020a33d4(s32);
s32 func_020a3404(s32);
void func_0203adc0(s8 *a) {
    {
        s32 s = *(u8 *) (data_021c8c5c + 0x8E5C);
        if (s == 1) {
            func_02030780(a, 0, 0xA, data_02185914);
        } else if (s == 2) {
            func_02030780(a, 0, 0xA, data_0218592c);
        } else if (s == 3) {
            func_02030780(a, 0, 0xA, data_02185944);
            func_02030780(a, 0, 0xC, data_02185960);
        } else if (s == 4) {
            func_02030780(a, 0, 0xA, data_02185974);
        } else if (s == 5) {
            func_02030780(a, 0, 0xA, data_0218598c);
        }
    }
    T t1;
    func_020a37f8(&t1);
    {
        s32 s = *(u8 *) (data_021c8c5c + 0x8E5C);
        if (s == 1) {
            u32 v = t1.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0xC, data_021859a4, m, v / 120 + 1);
        } else if (s == 2) {
            u32 v = t1.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0xC, data_021859b0, m, v / 120 + 1);
        } else if (s == 3) {
            u32 v = t1.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0xC, data_021859c0, m, v / 120 + 1);
        } else if (s == 4) {
            u32 v = t1.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0xC, data_021859d0, m, v / 120 + 1);
        } else if (s == 5) {
            u32 v = t1.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0xC, data_021859e0, m, v / 120 + 1);
        }
    }
    func_02030780(a, 2, 0xE, data_02185904, func_020a33d4(0x1F));
    T t2;
    func_020a3848(&t2);
    {
        s32 s = *(u8 *) (data_021c8c5c + 0x8E5C);
        if (s == 1) {
            u32 v = t2.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0x10, data_021859a4, m, v / 120 + 1);
        } else if (s == 2) {
            u32 v = t2.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0x10, data_021859b0, m, v / 120 + 1);
        } else if (s == 3) {
            u32 v = t2.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0x10, data_021859c0, m, v / 120 + 1);
        } else if (s == 4) {
            u32 v = t2.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0x10, data_021859d0, m, v / 120 + 1);
        } else if (s == 5) {
            u32 v = t2.h;
            s32 m = func_02030040(a, v % 120 / 30);
            func_02030780(a, 2, 0x10, data_021859e0, m, v / 120 + 1);
        }
    }
    func_02030780(a, 2, 0x12, data_0218590c, func_020a3404(0x1F));
}
}
