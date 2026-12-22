#include "m2c.h"
extern "C" {
struct S {
    u8 p0;
    u8 b1;
    u8 p2;
    u8 b3;
    s32 f4;
    s32 f8;
    s8 pad[0xC];
    volatile s32 f18;
};
struct T {
    u8 a;
    u8 b;
    u8 cnt;
};
struct G {
    s8 pad[0x7420];
    T t;
};
extern G *data_021c8c5c;
extern u8 data_0215d664[];
extern u8 data_0215d66c[];
void func_020baf74(s32, s32, s32, s32);
s32 func_020f50bc(s32, s32);
void func_020fb908(void);
void func_020f0a7c(S *a) {
    s32 x, y;
    u8 i, j;
    if (a->f18 == 0x35) {
        switch (a->b3) {
            case 0:
                x = a->f4 << 12;
                y = (a->f8 - 1) << 12;
                break;
            case 1:
                x = (a->f4 + 1) << 12;
                y = a->f8 << 12;
                break;
            case 2:
                x = a->f4 << 12;
                y = (a->f8 + 1) << 12;
                break;
            case 3:
                x = (a->f4 - 1) << 12;
                y = a->f8 << 12;
                break;
        }
        if (func_020f50bc(x, y) != -1) {
            func_020fb908();
        }
        data_021c8c5c->t.cnt--;
        return;
    }
    switch (a->b3) {
        case 0:
            a->f4 -= (u32) data_0215d664[a->b1] >> 1;
            a->f8 -= 1;
            for (i = 0; i < data_0215d66c[a->b1]; i++) {
                for (j = 0; j < data_0215d664[a->b1]; j++) {
                    func_020baf74(a->f18, a->f4 + j, a->f8 - i, 0);
                    T *tp   = &data_021c8c5c->t;
                    s32 v   = tp->cnt - 1;
                    tp->cnt = v;
                    if (!(v & 0xFF)) {
                        return;
                    }
                }
            }
            break;
        case 1:
            a->f8 -= (u32) data_0215d664[a->b1] >> 1;
            a->f4 += 1;
            for (i = 0; i < data_0215d66c[a->b1]; i++) {
                for (j = 0; j < data_0215d664[a->b1]; j++) {
                    func_020baf74(a->f18, a->f4 + i, a->f8 + j, 0);
                    T *tp   = &data_021c8c5c->t;
                    s32 v   = tp->cnt - 1;
                    tp->cnt = v;
                    if (!(v & 0xFF)) {
                        return;
                    }
                }
            }
            break;
        case 2:
            a->f4 += (u32) data_0215d664[a->b1] >> 1;
            a->f8 += 1;
            for (i = 0; i < data_0215d66c[a->b1]; i++) {
                for (j = 0; j < data_0215d664[a->b1]; j++) {
                    func_020baf74(a->f18, a->f4 - j, a->f8 + i, 0);
                    T *tp   = &data_021c8c5c->t;
                    s32 v   = tp->cnt - 1;
                    tp->cnt = v;
                    if (!(v & 0xFF)) {
                        return;
                    }
                }
            }
            break;
        case 3:
            a->f8 += (u32) data_0215d664[a->b1] >> 1;
            a->f4 -= 1;
            for (i = 0; i < data_0215d66c[a->b1]; i++) {
                for (j = 0; j < data_0215d664[a->b1]; j++) {
                    func_020baf74(a->f18, a->f4 - i, a->f8 - j, 0);
                    T *tp   = &data_021c8c5c->t;
                    s32 v   = tp->cnt - 1;
                    tp->cnt = v;
                    if (!(v & 0xFF)) {
                        return;
                    }
                }
            }
            break;
        default:
            if (data_021c8c5c->t.cnt == 0) {
                return;
            }
            func_020baf74(a->f18, a->f4, a->f8, 0);
            break;
    }
}
}
