/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_loop_invariants */
#include "m2c.h"
void func_02001eb4(s32 arg0, u16 *src, u16 *dst, u32 size, s32 pal) {
    u32 i;

    for (i = 0; i < size; i += 2) {
        u16 c = *src++;
        u8 hi = c >> 8;
        u8 lo = c;
        if (hi != 0) {
            hi = (hi & 0xF) + (pal * 0x10);
        }
        if (lo != 0) {
            lo = (lo & 0xF) + (pal * 0x10);
        }
        *dst++ = lo | (hi << 8);
    }
}
