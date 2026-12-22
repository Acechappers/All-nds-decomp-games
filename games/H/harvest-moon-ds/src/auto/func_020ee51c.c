#include "m2c.h"
void func_020ee51c(u16 *arg0, s32 arg1) {
    s32 i, j;
    u16 v = ((arg1 * 0x70 + 0xB0) * 32) / 64 + (arg1 << 13);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x20; j++) {
            arg0[j] += v;
        }
        arg0 += 0x20;
    }
}
