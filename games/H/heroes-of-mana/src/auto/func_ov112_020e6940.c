/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

typedef struct A112 {
    u8 pad[0xd40];
    s32 x;
    u8 pad2[0xd52 - 0xd44];
    u8 b;
    u8 a;
    u8 f1;
    u8 f2;
    u8 c;
} A112;

typedef struct B112 {
    u8 pad[0x50];
    s16 y;
} B112;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

extern A112 data_ov112_020eca1c;
extern B112 data_ov112_020ed71c;

void func_020037e8(int);
s32 FX_Div(s32, s32);
void func_ov112_020e289c(void);
void TP_RequestSamplingAsync(void);
int TP_WaitCalibratedResult(TPData *);
s32 func_02008ff0(s32, s32);
void func_ov112_020e5980(s32, s32);

static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}

void func_ov112_020e6940(u16 *p) {
    s64 acc;
    s32 xx;
    s32 base;
    s32 old;
    s32 step;
    TPData tp;
    s64 acc0;
    s32 q;
    s32 n;
    s32 size;
    s32 k;
    s32 bot;
    s32 one;
    s32 cnt;
    s32 lim;
    s32 i;

    if (data_ov112_020eca1c.a <= data_ov112_020eca1c.c) {
        return;
    }
    func_020037e8(0x66);
    size                  = FX_Mul(FX_Div(data_ov112_020eca1c.c << 12, data_ov112_020eca1c.a << 12), 0x40);
    lim                   = 0x40 - size;
    step                  = FX_Div(lim << 12, data_ov112_020eca1c.a - data_ov112_020eca1c.c);
    base                  = FX_Mul(step, data_ov112_020eca1c.b) >> 12;
    data_ov112_020eca1c.x = base;
    bot                   = base + size + 0x48;
    if (base + 0x38 > p[1] || p[1] > bot) {
        return;
    }
    data_ov112_020eca1c.f1 = 1;
    one                    = FX_Mul(step, 1);
    for (;;) {
        func_ov112_020e289c();
        while (TP_RequestSamplingAsync(), TP_WaitCalibratedResult(&tp) != 0) {
        }
        if (tp.touch != 1) {
            break;
        }
        if (tp.validity != 0) {
            continue;
        }
        data_ov112_020eca1c.x = base + (tp.y - p[1]);
        if (data_ov112_020eca1c.x <= 0) {
            data_ov112_020eca1c.x = 0;
        }
        if (data_ov112_020eca1c.x >= lim) {
            data_ov112_020eca1c.x = lim;
        }
        data_ov112_020eca1c.b = 0;
        i                     = 0;
        if (data_ov112_020eca1c.a - data_ov112_020eca1c.c > 0) {
            do {
                i++;
                if (data_ov112_020eca1c.x << 12 <= FX_Mul(step, i)) {
                    break;
                }
                data_ov112_020eca1c.b++;
            } while (i < data_ov112_020eca1c.a - data_ov112_020eca1c.c);
        }
        q                      = func_02008ff0(data_ov112_020eca1c.x << 12, one + 8);
        data_ov112_020eca1c.f2 = 1;
        data_ov112_020ed71c.y  = (FX_Mul(FX_Div(-0x18000, one + 8), q) + 0x40) >> 12;
        if (data_ov112_020ed71c.y <= -0x18 || data_ov112_020eca1c.x >= lim) {
            data_ov112_020ed71c.y = -0x18;
        }
        func_ov112_020e5980(1, 2);
    }
    acc0 = step;
    n    = data_ov112_020eca1c.c;
    n    = data_ov112_020eca1c.a - n;
    cnt  = 0;
    k    = 0;
    old  = data_ov112_020eca1c.b;
    if (n > 0) {
        s32 h = (s32) ((acc0 + 0x800) >> 12);
        xx    = data_ov112_020eca1c.x;
        acc   = 0;
        do {
            if (xx <= ((s32) ((acc + 0x800) >> 12) + h / 2) >> 12) {
                break;
            }
            cnt++;
            acc += step;
            k++;
        } while (k < n);
    }
    if (old == cnt) {
        do {
            func_ov112_020e289c();
            data_ov112_020ed71c.y += 2;
        } while (data_ov112_020ed71c.y < 0);
    } else {
        do {
            func_ov112_020e289c();
            data_ov112_020ed71c.y -= 2;
        } while (data_ov112_020ed71c.y > -0x18);
    }
    data_ov112_020eca1c.b  = cnt;
    data_ov112_020eca1c.f2 = 0;
    data_ov112_020ed71c.y  = 0;
    func_ov112_020e5980(0, 2);
    data_ov112_020eca1c.f1 = 0;
    data_ov112_020eca1c.f2 = 0;
    data_ov112_020ed71c.y  = 0;
}
