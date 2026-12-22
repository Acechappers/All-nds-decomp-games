#include "m2c.h"

M2C_UNK func_0200a84c(s32 *);                       /* extern */
M2C_UNK func_020ffae8(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0204f860;

s32 **func_0204f5d8(s32 **arg0) {
    s32 *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_020ffae8(*temp_r4, 0x10, 8, &func_0204f860);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
