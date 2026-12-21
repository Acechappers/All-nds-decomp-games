/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200a418();                                /* extern */
s32 func_0200c88c();                                /* extern */
M2C_UNK func_0200c8c4();                            /* extern */
s32 func_0200c994();                                /* extern */
M2C_UNK func_0200cb04(M2C_UNK);                     /* extern */
s32 func_0200cd08(M2C_UNK);                         /* extern */

s32 func_0200cc6c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0200a418() != 0) {
        return 0;
    }
    temp_r0_3 = func_0200c88c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_0200c994() > 0) {
        do {

        } while (func_0200cd08(0) != 0);
        temp_r0_2 = func_0200c88c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0200cb04(1);
block_12:
    func_0200c8c4();
    do {
        func_0200cd08(1);
        temp_r0 = func_0200c88c();
    } while (temp_r0 == 0);
    return temp_r0;
}
