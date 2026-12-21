/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0204dc6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_lr_2;
    s32 temp_r3;
    s32 var_r4;
    void *temp_ip;
    void *temp_ip_2;
    void *temp_lr;

    var_r4 = 0;
    do {
        temp_lr   = arg0 + (var_r4 * 8);
        temp_ip   = arg0 + (var_r4 * 4);
        temp_r3   = M2C_FIELD(temp_lr, s32 *, 0x18);
        temp_lr_2 = M2C_FIELD(temp_lr, s32 *, 0x1C);
        var_r4 += 1;
        temp_ip_2                          = M2C_FIELD(temp_ip, void **, 8);
        M2C_FIELD(temp_ip_2, s32 *, 0x184) = (s32) (temp_r3 - arg1);
        M2C_FIELD(temp_ip_2, s32 *, 0x188) = (s32) (temp_lr_2 - arg2);
    } while (var_r4 < 4);
}
