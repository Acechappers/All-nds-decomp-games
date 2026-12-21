#include "m2c.h"

s32 func_020659e0(void *, s32);                     /* extern */
s32 func_020ab670();                                /* extern */

void func_02065980(void *arg0) {
    s32 temp_r4;

    if (func_020ab670() != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
        return;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if ((func_020659e0(arg0, temp_r4) == 0) && (func_020659e0(arg0, temp_r4 + M2C_FIELD(arg0, s32 *, 0x60)) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
