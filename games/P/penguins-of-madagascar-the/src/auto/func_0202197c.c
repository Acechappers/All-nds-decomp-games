#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0201b21c(s32);                         /* extern */
extern s32 data_0217d728;
extern s32 data_0218335c;

s32 func_0202197c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0       = data_0218335c - 1;
    data_0218335c = temp_r0;
    if (temp_r0 == 0) {
        temp_r4       = data_0217d728;
        data_0217d728 = 0;
        if (temp_r4 != 0) {
            func_0201b21c(temp_r4);
            func_0200a84c(temp_r4);
        }
    }
    return arg0;
}
