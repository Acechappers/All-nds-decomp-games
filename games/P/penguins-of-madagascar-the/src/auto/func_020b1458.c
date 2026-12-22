#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020ffa8c(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
extern s32 data_02188164;
extern s32 data_021889b8;

s32 func_020b1458(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_021889b8 - 1;
    data_021889b8 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188164;
        data_02188164 = 0;
        if (temp_r4 != 0) {
            func_020ffa8c(temp_r4, 4, 8, 0x02068074);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
