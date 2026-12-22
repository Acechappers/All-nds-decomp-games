#include "m2c.h"

M2C_UNK func_0210910c(s32, M2C_UNK);                /* extern */

void func_0208420c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x19C);
    if (temp_r0 == 0) {
        return;
    }
    func_0210910c(temp_r0, arg2);
}
