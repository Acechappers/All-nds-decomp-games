#include "m2c.h"

extern s32 data_0219eb70;

void func_020c8438(void) {
    s32 var_r2;

    if (data_0219eb70 & 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & ~0x8000) | (var_r2 << 0xF);
}
