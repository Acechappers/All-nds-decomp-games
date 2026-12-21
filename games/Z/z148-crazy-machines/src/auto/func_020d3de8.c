#include "m2c.h"

M2C_UNK func_020d5618(M2C_UNK);                     /* extern */

s32 func_020d3de8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;
    s16 temp_r1_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;

    var_r0_2 = 1;
    if (arg1 >= 0x400) {
        var_r0_2 = 0;
    }
    func_020d5618(var_r0_2);
    var_r0_3 = 1;
    if (arg2 >= 0x400) {
        var_r0_3 = 0;
    }
    func_020d5618(var_r0_3);
    temp_r1   = arg0 + 0x20004;
    temp_r2   = (arg1 * 0x18) + temp_r1;
    temp_r3   = (arg2 * 0x18) + temp_r1;
    temp_r1_2 = M2C_FIELD(temp_r2, s16 *, 0x10);
    if ((temp_r1_2 == M2C_FIELD(temp_r3, s16 *, 0x10)) && (temp_r1_2 != 0)) {
        if ((s32) temp_r1_2 > 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((M2C_FIELD(temp_r2, u16 *, 0xE) & M2C_FIELD(temp_r3, u16 *, 0xC)) &&
        (M2C_FIELD(temp_r2, u16 *, 0xC) & M2C_FIELD(temp_r3, u16 *, 0xE))) {
        return 1;
    }
    return 0;
}
