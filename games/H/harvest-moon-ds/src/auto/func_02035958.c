#include "m2c.h"

s32 func_02035c1c(s32, M2C_UNK);                    /* extern */
s32 func_02035c40(s32, M2C_UNK);                    /* extern */
s32 func_020b289c(void *);                          /* extern */
M2C_UNK func_0212df34(s16, s8, s32, s32, s32);      /* extern */

s32 func_02035958(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r2;
    s32 temp_r6;
    void *temp_r4;

    temp_r2 = arg0 + 0x5B78;
    temp_r4 = temp_r2 + (arg1 * 8);
    if (*(s16 *) (temp_r2 + (arg1 * 8)) == -1) {
        return 0;
    }
    if ((M2C_FIELD(temp_r4, u8 *, 4) != 0) && (func_020b289c(temp_r4) == 0)) {
        if (M2C_FIELD(temp_r4, u8 *, 6) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r6 = func_02035c1c(arg1, var_r1);
        if (M2C_FIELD(temp_r4, u8 *, 6) == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        func_0212df34(M2C_FIELD(temp_r4, s16 *, 0), M2C_FIELD(temp_r4, s8 *, 2), temp_r6, func_02035c40(arg1, var_r1_2), 0);
        return 1;
    }
    return 0;
}