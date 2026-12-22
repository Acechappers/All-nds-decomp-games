#include "m2c.h"

u16 *func_020a3260(M2C_UNK);                        /* extern */
s32 func_020a39e0();                                /* extern */
s32 func_020a3a64(M2C_UNK);                         /* extern */
s32 func_020a3b94(M2C_UNK);                         /* extern */

s32 func_020a3b2c(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020a39e0() == 0) {
        return 0;
    }
    if (func_020a3b94(arg0) != 0) {
        return 1;
    }
    if (func_020a3a64(arg0) != 0) {
        if (((u32) (*func_020a3260(arg0) << 0x18) >> 0x1F) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
