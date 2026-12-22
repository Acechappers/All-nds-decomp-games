#include "m2c.h"

void func_0207b460(s32 arg0) {
    s32 temp_ip;
    u8 var_lr;

    var_lr = 1;
    do {
        temp_ip = ((var_lr - 1) * 0x14) + arg0;
        if (M2C_FIELD(temp_ip, u8 *, 0x11) != 0) {
            M2C_FIELD(temp_ip, u8 *, 0x11) = 0U;
            M2C_FIELD(arg0, s32 *, 0x140)  = (s32) (M2C_FIELD(arg0, s32 *, 0x140) - 1);
        }
        var_lr += 1;
    } while ((u32) var_lr <= 0x10U);
}
