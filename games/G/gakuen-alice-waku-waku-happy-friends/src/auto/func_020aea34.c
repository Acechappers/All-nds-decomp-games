#include "m2c.h"

void func_020aea34(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r1;

    temp_r1                   = arg0 + (arg1 * 4);
    M2C_FIELD(arg2, u8 *, 0)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x60);
    M2C_FIELD(arg2, u8 *, 1)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x61);
    M2C_FIELD(arg2, u16 *, 2) = (u16) M2C_FIELD(temp_r1, u16 *, 0x62);
}
