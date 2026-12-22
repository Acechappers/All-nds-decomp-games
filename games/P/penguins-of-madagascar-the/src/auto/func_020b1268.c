#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020b19c4(s32);                         /* extern */
extern s32 data_02188484;
extern s32 data_02188998;

s32 func_020b1268(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_02188998 - 1;
    data_02188998 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188484;
        data_02188484 = 0;
        if (temp_r4 != 0) {
            func_020b19c4(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
