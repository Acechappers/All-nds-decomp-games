#include "m2c.h"

s32 func_020079ac();                         /* extern */
M2C_UNK func_02007b7c();                     /* extern */
s32 func_02007e98();                                /* extern */
M2C_UNK func_02007f38();                            /* extern */
s32 func_02007f60();                                /* extern */
s32 func_02007fa8();                                /* extern */

s32 func_02007abc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02007fa8() == 0) {
        return 0;
    }
    temp_r0_3 = func_02007f60();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02007e98() > 0) {
        do {

        } while (func_020079ac(0) != 0);
        temp_r0_2 = func_02007f60();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02007b7c(1);
block_12:
    func_02007f38();
    do {
        func_020079ac(1);
        temp_r0 = func_02007f60();
    } while (temp_r0 == 0);
    return temp_r0;
}
