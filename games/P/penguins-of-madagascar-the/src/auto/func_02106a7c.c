#include "m2c.h"

M2C_UNK func_0210c75c(s32, s32, s32, s32);          /* extern */
M2C_UNK func_0210cd84(s32, s32, s32, s32, s32);     /* extern */
s32 func_0211f608();                                /* extern */
M2C_UNK func_0211f994(M2C_UNK, s32);                /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
extern M2C_UNK data_0218ca50;
extern s32 data_0218d584;

void func_02106a7c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    func_0211f994(arg3, arg0);
    temp_r0 = func_0211f608();
    var_r4  = arg1 - temp_r0;
    temp_r2 = arg1 + temp_r0;
    var_r5  = M2C_FIELD(&data_0218ca50, s32 *, 0x5C) - 1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (var_r5 >= temp_r2) {
        var_r5 = temp_r2;
    }
    var_r6    = arg2 - temp_r0;
    temp_r0_2 = arg2 + temp_r0;
    var_r7    = M2C_FIELD(&data_0218ca50, s32 *, 0x60) - 1;
    if (var_r6 < 0) {
        var_r6 = 0;
    }
    if (var_r7 >= temp_r0_2) {
        var_r7 = temp_r0_2;
    }
    if (data_0218d584 != 0) {
        data_0218d584 = 0;
        func_0212da80(0x10);
    }
    func_0210cd84(var_r4, var_r6, var_r5 - var_r4, var_r7 - var_r6, arg0);
    func_0210c75c(arg4, arg5, arg6, arg7);
}
