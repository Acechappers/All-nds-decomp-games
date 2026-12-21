#include "m2c.h"

s32 func_02098c84();                                /* extern */
s32 func_02098c94(M2C_UNK);                         /* extern */
s32 func_02098ca4(M2C_UNK);                         /* extern */

s32 func_02098a3c(M2C_UNK arg0, u32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_02098c84() != 0) {
        if (arg1 >= 3U) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if (func_02098c94(arg0) != 0) {
        if (arg1 < 3U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_02098ca4(arg0) != 0) {
        return 1;
    }
    return 0;
}
