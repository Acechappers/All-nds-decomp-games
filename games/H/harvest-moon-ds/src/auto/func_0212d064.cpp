#include "m2c.h"
struct T {
    u16 p0;
    u16 p2;
    u16 size;
    u16 p6;
};
struct N {
    u8 p0[2];
    u8 b2;
    u8 b3;
    u8 b4;
    u8 p5[3];
    s32 f8;
};
struct M {
    s32 a, b;
};
extern "C" {
extern s32 func_020ab7a0(void);
extern s32 func_020b9fa0(void);
extern s32 func_020b9fc0(void);
extern N *func_0212d450(void *, s32, s32);
extern s32 func_0212f3d8(M, T *);
extern T data_0215fe20[];
extern T data_0215ffd8[];
extern T data_021601b0[];
extern M data_022c498c;
s32 func_0212d064(void *self, s32 id, s32 flag) {
    T *t;
    if (id < 0x37) {
        switch (id) {
            case 1: {
                s32 a = func_020b9fc0();
                s32 b = func_020b9fa0();
                t     = &data_0215ffd8[a + b * 3];
                id += a << 8;
                break;
            }
            case 11: {
                s32 a = func_020ab7a0();
                t     = &data_0215ffd8[a + 0xF];
                id += a << 8;
                break;
            }
            case 12: {
                s32 a = func_020ab7a0();
                t     = &data_0215ffd8[a + 0x11];
                id += a << 8;
                break;
            }
            default:
                t = &data_0215fe20[id];
                break;
        }
    } else if (id >= 0x53) {
        if (id < 0xA7) {
            s32 r = (id - 0x53) % 12;
            t     = &data_021601b0[r == 0 ? 1 : 0];
            id    = r == 0 ? 0x53 : 0x54;
        } else if (id < 0xAF) {
            t = &data_021601b0[id - 0xA5];
        }
    }
    N *n = func_0212d450(self, 1, id);
    if (flag) {
        n->b2++;
    } else {
        n->b3++;
    }
    if (n->f8 == 0) {
        n->f8 = func_0212f3d8(data_022c498c, t);
        n->b4 = (t->size + 0x3FF) / 1024;
    }
    return n->f8;
}
}
