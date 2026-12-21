/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02046838(s32, s32, s32);               /* extern */
s32 func_02048a74(s32, M2C_UNK);                    /* extern */
s32 func_02049720(s32, M2C_UNK);                    /* extern */

void func_0203a52c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    if (arg1 == 0) {
        temp_r4 = func_02049720(arg0 + 0x38C, 0);
        func_02046838(arg0 + 0x14B8, temp_r4, func_02049720(arg0 + 0x38C, 1));
        return;
    }
    temp_r4_2 = arg1 - 1;
    temp_r4_3 = func_02048a74(M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0x408), 0);
    func_02046838(arg0 + 0x14B8, temp_r4_3, func_02048a74(M2C_FIELD((arg0 + (temp_r4_2 * 4)), s32 *, 0x408), 1));
}
