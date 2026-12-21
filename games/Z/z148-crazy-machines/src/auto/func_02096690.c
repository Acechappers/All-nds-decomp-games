#include "m2c.h"

s32 func_020010e4(s32);                             /* extern */
void *func_02096378();                              /* extern */

void func_02096690(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_02096378();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x20) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x28) = arg3;
    if (arg3 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = func_020010e4(M2C_FIELD(temp_r0, s32 *, 0x28));
}
