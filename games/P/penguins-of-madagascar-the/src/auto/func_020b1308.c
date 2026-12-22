#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020a4c08(s32);                         /* extern */
extern s32 data_021884f0;
extern s32 data_021889c0;

s32 func_020b1308(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_021889c0 - 1;
    data_021889c0 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_021884f0;
        data_021884f0 = 0;
        if (temp_r4 != 0) {
            func_020a4c08(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
