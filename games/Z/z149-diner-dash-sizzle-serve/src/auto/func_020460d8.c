/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02045b9c();                                /* extern */
s32 func_02045be4();                                /* extern */
M2C_UNK func_02045c3c();                            /* extern */
s32 func_02045d0c(s32);                             /* extern */
M2C_UNK func_02045ed0(M2C_UNK);                     /* extern */
s32 func_02046174(M2C_UNK);                         /* extern */

s32 func_020460d8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_02045b9c() == 0) {
        return 0;
    }
    temp_r0_3 = func_02045be4();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_02045d0c(temp_r0_4) > 0) {
        do {

        } while (func_02046174(0) != 0);
        temp_r0_2 = func_02045be4();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02045ed0(1);
block_12:
    func_02045c3c();
    do {
        func_02046174(1);
        temp_r0 = func_02045be4();
    } while (temp_r0 == 0);
    return temp_r0;
}
