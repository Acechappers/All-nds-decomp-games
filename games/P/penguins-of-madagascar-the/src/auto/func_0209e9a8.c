#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020f1fe4(s32);                         /* extern */
extern s32 data_02188240;
extern s32 data_021884dc;

s32 func_0209e9a8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_021884dc - 1;
    data_021884dc = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_02188240;
        data_02188240 = 0;
        if (temp_r4 != 0) {
            func_020f1fe4(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
