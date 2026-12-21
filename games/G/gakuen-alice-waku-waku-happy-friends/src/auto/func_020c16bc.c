#include "m2c.h"

void func_020c16bc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x24)                 = 0;
    temp_r0                                                     = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s32 *, 0x594)                            = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x5F4), s32 *, 0x120) = 0;
}
