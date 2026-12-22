#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02094224(s32);                         /* extern */
extern s32 data_0218846c;
extern s32 data_02188ac4;

s32 func_020de044(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_02188ac4 - 1;
    data_02188ac4 = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_0218846c;
        data_0218846c = 0;
        if (temp_r4 != 0) {
            func_02094224(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
