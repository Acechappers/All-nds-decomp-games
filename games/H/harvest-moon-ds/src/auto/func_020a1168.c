#include "m2c.h"
void func_020a1168(u16 *dst, u16 pos, u16 tile, u8 w, u8 h, u8 pal) {
    u8 i;
    u8 j;
    u16 base;
    u16 skip;
    base = pal << 0xC;
    skip = 0x20 - w;
    for (j = h; j != 0; j--) {
        for (i = w; i != 0; i--) {
            dst[pos] = tile + base;
            tile++;
            pos++;
        }
        tile += skip;
        pos += skip;
    }
}
