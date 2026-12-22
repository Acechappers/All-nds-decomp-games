#include "m2c.h"
void func_0212f468(u8 *src, u16 *dst, s32 pal, u32 n) {
    u8 off = (pal & 0xF) << 4;
    u32 i;
    s32 j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < 0x20; j++) {
            u8 b  = *src++;
            u8 lo = b & 0xF;
            u8 hi;
            if (lo != 0) {
                lo += off;
            }
            hi = b >> 4;
            if (hi != 0) {
                hi += off;
            }
            *dst++ = lo + (hi << 8);
        }
    }
}
