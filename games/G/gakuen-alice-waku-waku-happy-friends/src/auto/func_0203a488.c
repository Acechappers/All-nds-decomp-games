/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020465c4(s32, s32, s32, M2C_UNK, s32); /* extern */
s32 func_02048a74(s32, M2C_UNK);                    /* extern */
s32 func_02049720(s32, M2C_UNK);                    /* extern */

void func_0203a488(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg1 == 0) {
        temp_r5 = func_02049720(arg0 + 0x38C, 0);
        func_020465c4(arg0 + 0x14B8, temp_r5, func_02049720(arg0 + 0x38C, 1), 0, arg2);
        return;
    }
    temp_r5_2 = arg1 - 1;
    temp_r5_3 = func_02048a74(M2C_FIELD((arg0 + (temp_r5_2 * 4)), s32 *, 0x408), 0);
    func_020465c4(arg0 + 0x14B8, temp_r5_3, func_02048a74(M2C_FIELD((arg0 + (temp_r5_2 * 4)), s32 *, 0x408), 1), 0, arg2);
}
