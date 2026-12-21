/* compiler: 1.2/sp2p3 -pid */
#include "m2c.h"

s32 func_02039a0c(M2C_UNK, void *, M2C_UNK);        /* extern */

s32 func_0204198c(s32 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = *arg0;
    var_r4  = 0;
    if (!(temp_r1 & 4)) {
        var_r4 = 1;
    }
    if ((temp_r1 & 0x20) && !(temp_r1 & 8)) {
        if (var_r4 != 0) {
            func_02039a0c(0x1C, ((s8 *) arg0 + 0x4C), 3);
            var_r4 = 0;
        }
        func_02039a0c(0x1B, ((s8 *) arg0 + 0x10), 3);
    }
    if (!(*arg0 & 2)) {
        if (var_r4 != 0) {
            func_02039a0c(0x19, ((s8 *) arg0 + 0x28), 0xC);
        } else {
            func_02039a0c(0x1A, ((s8 *) arg0 + 0x28), 9);
        }
    } else if (var_r4 != 0) {
        func_02039a0c(0x1C, ((s8 *) arg0 + 0x4C), 3);
    }
    temp_r0 = *arg0 & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_02039a0c(0x1B, ((s8 *) arg0 + 4), 3);
}
