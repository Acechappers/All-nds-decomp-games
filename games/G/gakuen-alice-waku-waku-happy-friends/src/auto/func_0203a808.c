#include "m2c.h"

M2C_UNK func_020489f8(s32);                         /* extern */
M2C_UNK func_020495ac(s32);                         /* extern */

void func_0203a808(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020495ac(arg0 + 0x38C);
        return;
    }
    func_020489f8(M2C_FIELD((arg0 + ((arg1 - 1) * 4)), s32 *, 0x408));
}
