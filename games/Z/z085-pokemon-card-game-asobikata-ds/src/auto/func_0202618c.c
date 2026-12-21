#include "m2c.h"

M2C_UNK func_020263ac(void *, M2C_UNK, M2C_UNK, s32 *, s32 *, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_020e0450;

void func_0202618c(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 *arg4, s32 *arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9) {
    s32 temp_r1;

    if (arg1 != 0) {
        temp_r1 = *arg4;
        if ((temp_r1 == ((M2C_FIELD(&data_020e0450, s32 *, 0x18) + M2C_FIELD(&data_020e0450, s32 *, 0x20)) - 1)) &&
            (*arg5 == ((M2C_FIELD(&data_020e0450, s32 *, 0x1C) + M2C_FIELD(&data_020e0450, s32 *, 0x24)) - 1))) {
            *arg4 = temp_r1 - arg6;
            *arg5 -= arg7;
        }
        M2C_FIELD(arg0, s32 *, 0xC) =
            (s32) (((M2C_FIELD(&data_020e0450, s32 *, 0x18) + M2C_FIELD(&data_020e0450, s32 *, 0x20)) - 1) - arg6);
        M2C_FIELD(arg0, s32 *, 0x1540) = (s32) *arg4;
        M2C_FIELD(arg0, s32 *, 0x1544) = (s32) *arg5;
    }
    func_020263ac(arg0, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
}
