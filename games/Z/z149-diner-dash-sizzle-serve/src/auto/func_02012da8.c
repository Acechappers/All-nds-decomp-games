#include "m2c.h"

s32 func_0201b358(s32);                             /* extern */
M2C_UNK func_02051cd0(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK data_020ac79c;
extern M2C_UNK data_020ac7a0;
extern M2C_UNK data_020b3ac4;

void func_02012da8(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r7;
    s8 temp_r3;

    temp_r3                            = M2C_FIELD(&data_020b3ac4, s8 *, 0);
    M2C_FIELD(&data_020b3ac4, s8 *, 0) = (s8) (temp_r3 + 1);
    if ((s32) temp_r3 > 0x1E) {
        M2C_FIELD(&data_020b3ac4, s8 *, 1) = (s8) (M2C_FIELD(&data_020b3ac4, s8 *, 1) + 1);
        if ((s32) M2C_FIELD(&data_020b3ac4, s8 *, 1) > 3) {
            M2C_FIELD(&data_020b3ac4, s8 *, 1) = 0;
        }
        M2C_FIELD(&data_020b3ac4, s8 *, 0) = 0;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg0 != 0) {
        var_r0 = func_0201b358(0x239);
    } else {
        var_r0 = func_0201b358(0x238);
    }
    func_02051cd0(arg1, &data_020ac79c, var_r0);
    var_r7 = 0;
    if ((s32) M2C_FIELD(&data_020b3ac4, s8 *, 1) <= 0) {
        return;
    }
    do {
        func_02051cd0(arg1, &data_020ac7a0, arg1);
        var_r7 += 1;
    } while (var_r7 < (s32) M2C_FIELD(&data_020b3ac4, s8 *, 1));
}
