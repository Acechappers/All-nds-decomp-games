#include "m2c.h"
typedef struct O {
    u8 pad[0x10];
    s32 x;
    s32 y;
} O;
typedef struct D {
    u8 pad[5];
    s8 dir;
} D;
D *func_020f3610(O *);
s32 func_020f7abc(s32, s32, s32);

static inline u8 solid(s32 m, s32 x, s32 y) {
    return func_020f7abc(m, x, y) & 0xB;
}

s32 func_020ed190(O *o, s32 m, s32 *px, s32 *py) {
    s32 x, y, tx, ty, t;
    s32 v;

    if (*px != o->x || *py != o->y) {
        x = *px >> 8;
        y = *py >> 8;
        switch (func_020f3610(o)->dir) {
            case 0:
                y -= 8;
                break;
            case 1:
                x += 7;
                break;
            case 2:
                y += 6;
                break;
            case 3:
                x -= 7;
                break;
        }
        tx = x >> 3;
        ty = y >> 3;
        switch (func_020f3610(o)->dir) {
            case 0:
            case 2:
                t = (x - 7) >> 3;
                if (solid(m, t, ty)) {
                    v = ((t + 1) * 8) + 7;
                    *px += 0x100;
                    if (*px > (v << 8)) {
                        *px = v << 8;
                    }
                }
                t = (x + 7) >> 3;
                if (solid(m, t, ty)) {
                    v = (t * 8) - 8;
                    *px -= 0x100;
                    if (*px < (v << 8)) {
                        *px = v << 8;
                    }
                }
                break;
            case 1:
            case 3:
                t = (y - 8) >> 3;
                if (solid(m, tx, t)) {
                    v = ((t + 1) * 8) + 8;
                    *py += 0x100;
                    if (*py > (v << 8)) {
                        *py = v << 8;
                    }
                }
                t = (y + 6) >> 3;
                if (solid(m, tx, t)) {
                    v = (t * 8) - 7;
                    *py -= 0x100;
                    if (*py < (v << 8)) {
                        *py = v << 8;
                    }
                }
                break;
        }
        v = func_020f7abc(m, tx, ty);
        if ((v & 0xB) || (v & 0xF0) == 0x60 || (v & 0xF0) == 0x10) {
            switch (func_020f3610(o)->dir) {
                case 0:
                    *py = (((ty + 1) * 8) + 8) << 8;
                    return 1;
                case 1:
                    *px = ((tx * 8) - 8) << 8;
                    return 1;
                case 2:
                    *py = ((ty * 8) - 7) << 8;
                    return 1;
                case 3:
                    *px = (((tx + 1) * 8) + 7) << 8;
                    return 1;
            }
        }
    }
    return 0;
}
