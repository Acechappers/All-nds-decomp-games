#include "m2c.h"

M2C_UNK func_02005a60();                    /* extern */
s32 func_0202aad0();                                /* extern */
s32 func_0202aaf8();      /* extern */
s32 func_0202ad6c(); /* extern */

s32 func_0202b3b0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0202aad0();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0202ad6c(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0202aaf8(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02005a60(temp_r0, temp_r0_2);
    return temp_r0;
}
