#include "m2c.h"

M2C_UNK func_020b9c70(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020bb3bc(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_020bb888(s32, M2C_UNK);                /* extern */
s32 func_020bd33c(M2C_UNK, s32, M2C_UNK);           /* extern */
s32 func_020c13b8();                                /* extern */
extern M2C_UNK data_020f41f4;

s32 func_020c14c4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_020c13b8();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020b9c70(arg0, temp_r0, arg1);
    func_020bb888(temp_r0, arg1);
    temp_r4 = func_020bd33c(0xA, temp_r0, 0);
    func_020bb3bc(&data_020f41f4, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
