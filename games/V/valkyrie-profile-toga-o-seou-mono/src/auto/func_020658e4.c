#include "m2c.h"

s32 func_02065954();                     /* extern */

void func_020658e4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        return;
    }
    temp_r0                      = (arg1 * 0x3C) + M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 >= temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - (temp_r1 >> 1));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = func_02065954(arg0, M2C_FIELD(arg0, s32 *, 0x28));
}
