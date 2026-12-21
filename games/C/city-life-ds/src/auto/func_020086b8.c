#include "m2c.h"

s32 func_020085a8(M2C_UNK);                         /* extern */
M2C_UNK func_02008778(M2C_UNK);                     /* extern */
s32 func_02008a94();                                /* extern */
M2C_UNK func_02008b34();                            /* extern */
s32 func_02008b5c();                                /* extern */
s32 func_02008ba4();                                /* extern */

s32 func_020086b8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_02008ba4() == 0) {
        return 0;
    }
    temp_r0_3 = func_02008b5c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_02008a94() > 0) {
        do {

        } while (func_020085a8(0) != 0);
        temp_r0_2 = func_02008b5c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02008778(1);
block_12:
    func_02008b34();
    do {
        func_020085a8(1);
        temp_r0 = func_02008b5c();
    } while (temp_r0 == 0);
    return temp_r0;
}
