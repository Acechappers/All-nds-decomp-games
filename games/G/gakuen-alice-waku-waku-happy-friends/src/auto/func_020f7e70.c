#include "m2c.h"

s32 func_020f7e70(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2F9C);
    if (arg1 == temp_r0) {
        return temp_r0;
    }
    if (arg1 < 5) {
        return temp_r0;
    }
    if (arg1 >= 0xD) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x2FB8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2FB8) | 4);
    return arg1;
}
