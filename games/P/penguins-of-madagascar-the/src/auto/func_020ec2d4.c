#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
extern s32 data_02188420;
extern s32 data_02188af4;

s32 func_020ec2d4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0       = data_02188af4 - 1;
    data_02188af4 = temp_r0;
    if (temp_r0 == 0) {
        temp_r0_2     = data_02188420;
        data_02188420 = 0;
        func_0200a84c(temp_r0_2);
    }
    return arg0;
}
