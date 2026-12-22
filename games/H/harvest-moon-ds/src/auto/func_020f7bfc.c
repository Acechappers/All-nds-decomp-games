#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    u16 stride;
} S;
void func_020f7bfc(S *arg0, u16 *src, u16 *dst) {
    u16 hdr = *src++;
    u32 w   = hdr & 0xFF;
    u32 h   = hdr >> 8;
    u32 y, x;
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            *dst++ = *src++;
        }
        dst += arg0->stride - w;
    }
}
