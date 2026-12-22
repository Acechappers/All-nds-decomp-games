/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_020985d0;
extern M2C_UNK data_020985f4;

s32 func_02032b38(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_ip;
    void *temp_r3;

    var_ip = 0;
    *arg3  = 0;
    if (arg1 == 0) {
        func_0202ce80(0, &data_020985d0);
        *arg3 = -1;
        return -1;
    }
loop_2:
    if (M2C_FIELD((arg0 + (var_ip * 4)), s32 *, 0x4C) != 0) {
        var_ip += 1;
        if (var_ip < 2) {
            goto loop_2;
        }
    }
    if (var_ip == 2) {
        func_0202ce80(0, &data_020985f4);
        *arg3 = -1;
        return -1;
    }
    temp_r3                         = arg0 + (var_ip * 4);
    M2C_FIELD(temp_r3, s32 *, 0x4C) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x54) = arg2;
    return var_ip;
}
