/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void *func_0200ed38(u32, s32, s32);
void func_0200fddc(void);

void *compressPlane(u32 *src, s32 size, s32 *len) {
    s32 nbits = size * 8;
    u8 *buf   = func_0200ed38(0, -1, size);
    u8 *p;
    s32 i;
    s32 run;
    u32 bit;

    *len = 4;
    p    = buf + 4;
    for (i = 0; i < nbits;) {
        bit = (src[i >> 5] >> (i & 31)) & 1;
        run = 0;
        do {
            i++;
            run++;
            if (i >= nbits) {
                break;
            }
        } while (bit == ((src[i >> 5] >> (i & 31)) & 1));
        while (run != 0) {
            if (run > 0x7f) {
                *p++ = (bit << 7) | 0x7f;
                run -= 0x7f;
                (*len)++;
            } else {
                *p++ = (bit << 7) | run;
                run  = 0;
                (*len)++;
            }
            if (*len >= size - 1) {
                func_0200fddc();
            }
        }
    }
    *(s32 *) buf = *len;
    return buf;
}
