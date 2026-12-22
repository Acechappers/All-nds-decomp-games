#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02053ce8(s32);                         /* extern */
extern s32 data_02188a28;
extern s32 data_02188a2c;

s32 func_020b61a0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_02188a2c - 1;
    data_02188a2c = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188a28;
        data_02188a28 = 0;
        if (temp_r4 != 0) {
            func_02053ce8(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
