#include "m2c.h"
extern void func_02097bec(s32, u16, u16);
void func_0209806c(s32 arg0, u16 arg1, u16 arg2, s32 arg3, u16 arg4) {
    u16 x = arg1;
    s32 i;
    s32 e;
    s32 dx = arg3 - x;
    u16 y  = arg2;
    s32 dy = arg4 - y;
    s32 sx = 1;
    s32 sy = 1;
    if (dx < 0) {
        dx = -dx;
        sx = -1;
    }
    if (dy < 0) {
        dy = -dy;
        sy = -1;
    }
    if (dx > dy) {
        e = dx >> 1;
        for (i = 0; i < dx; i++) {
            func_02097bec(arg0, x, y);
            x += sx;
            e -= dy;
            if (e < 0) {
                y += sy;
                e += dx;
            }
        }
    } else {
        e = dy >> 1;
        for (i = 0; i < dy; i++) {
            func_02097bec(arg0, x, y);
            y += sy;
            e -= dx;
            if (e < 0) {
                x += sx;
                e += dy;
            }
        }
    }
}
