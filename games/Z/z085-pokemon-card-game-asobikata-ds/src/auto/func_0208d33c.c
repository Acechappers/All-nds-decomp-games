#include "m2c.h"

s32 func_02071eec();                                /* extern */
s32 func_02088c04(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02088c0c(s32, M2C_UNK);                /* extern */

s32 func_0208d33c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0   = func_02071eec();
    temp_r0_2 = func_02088c04(0xC, temp_r0);
    if (temp_r0_2 != 0) {
        func_02088c0c(temp_r0_2, arg1);
    }
    return temp_r0;
}
