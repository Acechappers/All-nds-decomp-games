#include "m2c.h"

void func_020c8aec(void *arg0) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x508) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x52C) < 4) {
        var_r1 = 2;
    } else {
        var_r1 = 9;
    }
    M2C_FIELD(arg0, s32 *, 0x50C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x518) = 0x3C;
}
