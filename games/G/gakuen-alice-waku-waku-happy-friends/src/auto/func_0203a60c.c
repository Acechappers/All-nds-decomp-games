#include "m2c.h"

M2C_UNK func_020488e4(s32, M2C_UNK);                /* extern */
M2C_UNK func_020494b8(s32, M2C_UNK);                /* extern */

void func_0203a60c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 == 0) {
        func_020494b8(arg0 + 0x38C, arg2);
        return;
    }
    func_020488e4(M2C_FIELD((arg0 + ((arg1 - 1) * 4)), s32 *, 0x408), arg2);
}
