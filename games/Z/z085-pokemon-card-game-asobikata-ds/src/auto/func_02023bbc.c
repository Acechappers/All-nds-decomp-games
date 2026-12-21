/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02023bbc(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 var_r3;
    u32 temp_lr;
    u32 var_r2;
    void *temp_r3;
    void *temp_r3_2;

    var_r2 = arg2;
    var_r3 = arg3;
    if (var_r3 == 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x18) * 0x10;
    }
    temp_lr = var_r2 + var_r3;
    if (var_r2 >= temp_lr) {
        return;
    }
    do {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x14) + (var_r2 * 0x10);
        if (M2C_FIELD(temp_r3, s32 *, 0xC) != 0) {
            M2C_FIELD(temp_r3, s32 *, 0xC)   = 0;
            temp_r3_2                        = M2C_FIELD(arg0, s32 *, 0x10) + (var_r2 & ~0xF);
            M2C_FIELD(temp_r3_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0xC) - 1);
        }
        var_r2 += 1;
    } while (var_r2 < temp_lr);
}
