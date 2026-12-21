#include "m2c.h"

M2C_UNK func_020a515c(void *, s32);                 /* extern */
s32 func_020a5594(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_020a8e60();                            /* extern */

s32 func_020a8ea4(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_020a5594(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020a8e60();
    func_020a515c(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
