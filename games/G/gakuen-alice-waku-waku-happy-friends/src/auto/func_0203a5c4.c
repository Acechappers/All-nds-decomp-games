/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020488f4(s32, M2C_UNK);                /* extern */
M2C_UNK func_02048920(s32, M2C_UNK);                /* extern */
M2C_UNK func_020494a4(s32, M2C_UNK);                /* extern */

void func_0203a5c4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg1 == 0) {
        func_020494a4(arg0 + 0x38C, arg2);
        return;
    }
    temp_r4 = arg1 - 1;
    func_02048920(M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0x408), 1);
    func_020488f4(M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0x408), 1);
}
