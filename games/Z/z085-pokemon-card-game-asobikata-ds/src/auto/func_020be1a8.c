#include "m2c.h"

s32 func_020be0a8(M2C_UNK);                         /* extern */
M2C_UNK func_020be268(M2C_UNK);                     /* extern */
s32 func_020be564();                                /* extern */
M2C_UNK func_020be608();                            /* extern */
s32 func_020be630();                                /* extern */
s32 func_020be678();                                /* extern */

s32 func_020be1a8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020be678() == 0) {
        return 0;
    }
    temp_r0_3 = func_020be630();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020be564() > 0) {
        do {

        } while (func_020be0a8(0) != 0);
        temp_r0_2 = func_020be630();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020be268(1);
block_12:
    func_020be608();
    do {
        func_020be0a8(1);
        temp_r0 = func_020be630();
    } while (temp_r0 == 0);
    return temp_r0;
}
