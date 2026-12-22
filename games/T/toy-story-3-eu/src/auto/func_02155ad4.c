#include "m2c.h"

s32 func_02155a44(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02155b10(s32);                         /* extern */

s32 func_02155ad4(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02155a44(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02155b10(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
