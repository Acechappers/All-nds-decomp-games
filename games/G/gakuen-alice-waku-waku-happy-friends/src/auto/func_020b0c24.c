#include "m2c.h"

M2C_UNK func_020291ec(s32, M2C_UNK, s32);           /* extern */
s32 func_0202926c(s32, s32);                        /* extern */

void func_020b0c24(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x164) == arg1) {
        return;
    }
    if (arg1 != -1) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
        func_020291ec(temp_r4, 0, func_0202926c(M2C_FIELD(arg0, s32 *, 0x1C), arg1 + 0x32));
        M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x164) = arg1;
}
