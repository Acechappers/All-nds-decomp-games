#include "m2c.h"

void func_0205b68c(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    temp_r1 = ((s32) (arg1 - (0xBF - arg2)) >> 3) + 1;
    *arg0   = temp_r1;
    if (temp_r1 > 0x10) {
        *arg0 = 0x10;
    }
    if (arg3 != 0) {
        *arg0 = 0x10 - *arg0;
    }
}
