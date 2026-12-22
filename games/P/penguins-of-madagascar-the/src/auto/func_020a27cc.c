#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020ffa8c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0201169c;

s32 *func_020a27cc(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_020ffa8c(temp_r4, 2, 0x24, &func_0201169c);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
