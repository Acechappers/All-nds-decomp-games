#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0203fc70(s32);                         /* extern */
extern s32 data_02183658;
extern s32 data_021889c8;

s32 func_020b1508(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_021889c8 - 1;
    data_021889c8 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02183658;
        data_02183658 = 0;
        if (temp_r4 != 0) {
            func_0203fc70(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
