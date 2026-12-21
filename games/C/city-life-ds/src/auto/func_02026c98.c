#include "m2c.h"

extern M2C_UNK data_020ba020;

void func_02026c98(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_ip;

    temp_ip = (arg1 * 6) + (s32) &data_020ba020;
    *arg2   = (s32) M2C_FIELD(temp_ip, u16 *, 2);
    *arg3   = (s32) M2C_FIELD(temp_ip, u16 *, 4);
}
