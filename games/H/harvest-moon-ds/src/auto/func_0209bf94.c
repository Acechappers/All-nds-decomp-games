#include "m2c.h"
extern void func_0209ba74(s32, u16, u16);
void func_0209bf94(s32 arg0, u16 arg1, u16 arg2, s32 arg3, u16 arg4) {
    u16 x;
    u16 y;
    s32 err;
    s32 dx;
    s32 dy;
    s32 sx;
    s32 sy;
    s32 i;
    x  = arg1;
    y  = arg2;
    sx = 1;
    dx = arg3 - x;
    sy = 1;
    dy = arg4 - y;
    if (dx < 0) {
        dx = -dx;
        sx = -1;
    }
    if (dy < 0) {
        dy = -dy;
        sy = -1;
    }
    if (dx > dy) {
        err = dx >> 1;
        for (i = 0; i < dx; i++) {
            func_0209ba74(arg0, x, y);
            x += sx;
            err -= dy;
            if (err < 0) {
                y += sy;
                err += dx;
            }
        }
    } else {
        err = dy >> 1;
        for (i = 0; i < dy; i++) {
            func_0209ba74(arg0, x, y);
            y += sy;
            err -= dx;
            if (err < 0) {
                x += sx;
                err += dy;
            }
        }
    }
}
