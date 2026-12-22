#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u16 stride;
    u8 pad2[0xC2];
    u8 *buf;
} S;
void func_020f7b20(S *arg0, s32 x, s32 y, s32 w, s32 h, s32 add, s32 mask) {
    u8 *p = arg0->buf + arg0->stride * y + x;
    s32 i, j;
    mask = (u8) ~mask;
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            *p = *p & mask;
            *p = *p + add;
            p++;
        }
        p += arg0->stride - w;
    }
}