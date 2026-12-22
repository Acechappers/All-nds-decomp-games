#include "m2c.h"

s32 func_021062fc();              /* extern */
s32 func_0211fb74();                        /* extern */
M2C_UNK func_0211fda4();                /* extern */
M2C_UNK func_0212da80();                     /* extern */
extern M2C_UNK data_0218ca50;
extern s32 data_0218d584;

void func_02106560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r2;
    s32 var_r3;

    temp_r4 = func_021062fc();
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    var_r2 = (arg0 * 2) - arg2;
    if (var_r2 < 0) {
        var_r2 = 0;
    } else if (var_r2 >= (s32) M2C_FIELD(&data_0218ca50, s32 *, 0x5C)) {
        var_r2 = M2C_FIELD(&data_0218ca50, s32 *, 0x5C);
    }
    var_r3 = (arg1 * 2) - arg3;
    if (var_r3 < 0) {
        var_r3 = 0;
    } else if (var_r3 >= (s32) M2C_FIELD(&data_0218ca50, s32 *, 0x60)) {
        var_r3 = M2C_FIELD(&data_0218ca50, s32 *, 0x60);
    }
    func_0211fda4(func_0211fb74(temp_r4, func_021062fc(arg0, arg1, var_r2, var_r3)), 0x3F800000);
}
