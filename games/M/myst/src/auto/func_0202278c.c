/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ca2a8;

s32 func_0202278c(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if ((s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C) > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_r2 * 0x10)), s8 *, 4)) {
            var_r2 += 1;
            if (var_r2 < (s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C)) {
                goto loop_2;
            }
        }
    }
    if (!(M2C_FIELD((M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_r2 * 0x10)), s8 *, 5) & 0x80)) {
        return 1;
    }
    return 0;
}
