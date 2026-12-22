#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02093ec4(s32);                         /* extern */
extern s32 data_02188480;
extern s32 data_021889a8;

s32 func_020b155c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_021889a8 - 1;
    data_021889a8 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188480;
        data_02188480 = 0;
        if (temp_r4 != 0) {
            func_02093ec4(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
