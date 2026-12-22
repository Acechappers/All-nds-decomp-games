#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02078a28(s32);                         /* extern */
extern s32 data_02188324;
extern s32 data_02188328;

s32 func_02079540(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_02188328 - 1;
    data_02188328 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188324;
        data_02188324 = 0;
        if (temp_r4 != 0) {
            func_02078a28(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
