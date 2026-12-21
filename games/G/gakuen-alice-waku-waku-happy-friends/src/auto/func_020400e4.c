#include "engine.h"
#include "m2c.h"

M2C_UNK func_02050ab8(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02051ea8(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0205297c(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020400e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1398);
    var_r3  = 0;
    if (temp_r0 != 0) {
        var_r3 = func_02051ea8(temp_r0, arg1, arg2);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1390);
    if ((temp_r0_2 != 0) && (var_r3 == 0)) {
        var_r3 = func_02050ab8(temp_r0_2, arg1, arg2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x139C);
    if ((temp_r0_3 != 0) && (var_r3 == 0)) {
        var_r3 = func_0205297c(temp_r0_3, arg1, arg2);
    }
    return var_r3;
}
