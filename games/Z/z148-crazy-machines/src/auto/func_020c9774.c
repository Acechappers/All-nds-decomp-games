#include "m2c.h"

M2C_UNK func_020c9230(M2C_UNK, s32, s32, s32);      /* extern */

void func_020c9774(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;

    func_020c9230(arg0, arg3 + arg1, arg4 + arg2, arg5);
    temp_r4 = arg3 - arg1;
    func_020c9230(arg0, temp_r4, arg4 + arg2, arg5);
    temp_r11 = arg4 - arg2;
    func_020c9230(arg0, arg3 + arg1, temp_r11, arg5);
    func_020c9230(arg0, temp_r4, temp_r11, arg5);
    func_020c9230(arg0, arg3 + arg2, arg4 + arg1, arg5);
    temp_r4_2 = arg3 - arg2;
    func_020c9230(arg0, temp_r4_2, arg4 + arg1, arg5);
    temp_r6 = arg4 - arg1;
    func_020c9230(arg0, arg3 + arg2, temp_r6, arg5);
    func_020c9230(arg0, temp_r4_2, temp_r6, arg5);
}
