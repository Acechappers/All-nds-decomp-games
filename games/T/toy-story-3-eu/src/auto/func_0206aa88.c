/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02061954(s32, s32);                    /* extern */
M2C_UNK func_02069928(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0206aa88(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    if ((arg1 != 0) && (M2C_FIELD(arg0, s32 *, 0x160) != 0)) {
        func_02069928(arg0, 0x3B, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x258) = (s32) (M2C_FIELD(arg0, s32 *, 0x258) | 4);
        func_02061954(M2C_FIELD(arg0, s32 *, 0x160), arg1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x258);
        if (arg2 != 0) {
            var_r0 = temp_r0 | 0x10000;
        } else {
            var_r0 = temp_r0 & ~0x10000;
        }
        M2C_FIELD(arg0, s32 *, 0x258) = var_r0;
    }
}
