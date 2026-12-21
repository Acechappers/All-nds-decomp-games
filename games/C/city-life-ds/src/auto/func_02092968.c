#include "m2c.h"

void func_02092968(void *arg0, s16 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x30);
    if ((u32) temp_r2 >= 0x14U) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r2 * 8)), s16 *, 0x34)                      = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x30) * 8)), s32 *, 0x38) = 4;
    M2C_FIELD(arg0, u16 *, 0x30)                                        = (u16) (M2C_FIELD(arg0, u16 *, 0x30) + 1);
}
