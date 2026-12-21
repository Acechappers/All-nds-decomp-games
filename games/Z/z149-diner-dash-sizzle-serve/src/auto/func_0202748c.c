#include "m2c.h"

void *func_02026d40();                              /* extern */
M2C_UNK func_02033044();                            /* extern */

void func_0202748c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    func_02033044();
    temp_r0 = func_02026d40();
    if ((M2C_FIELD(temp_r0, s32 *, 0x2C) != 0) && (arg1 == M2C_FIELD(temp_r0, s32 *, 0x20)) &&
        (arg2 == M2C_FIELD(temp_r0, s32 *, 0x24))) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 6;
    M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x24) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
}
