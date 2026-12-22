#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
extern s32 data_02188170;
extern s32 data_02188ac8;

s32 func_020ddfb8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0       = data_02188ac8 - 1;
    data_02188ac8 = temp_r0;
    if (temp_r0 == 0) {
        temp_r0_2     = data_02188170;
        data_02188170 = 0;
        func_0200a84c(temp_r0_2);
    }
    return arg0;
}
