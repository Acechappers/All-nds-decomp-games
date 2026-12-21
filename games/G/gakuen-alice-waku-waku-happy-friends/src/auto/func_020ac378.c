#include "m2c.h"

M2C_UNK func_020a6fc4(s32, s32);                    /* extern */
M2C_UNK func_020a7020(s32, s32);                    /* extern */
M2C_UNK func_020a703c(s32, s32);                    /* extern */
s32 func_020a7dac(s32);                             /* extern */
s32 func_020a7ddc(s32);                             /* extern */
s32 func_020a7de4(s32);                             /* extern */
s32 func_020aacfc(s32);                             /* extern */

s32 func_020ac378(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r4 = func_020aacfc(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    func_020a6fc4(temp_r5, func_020a7dac(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    func_020a7020(temp_r5_2, func_020a7ddc(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 4);
    func_020a703c(temp_r5_3, func_020a7de4(M2C_FIELD(arg0, s32 *, 0xC)));
    return temp_r4;
}
