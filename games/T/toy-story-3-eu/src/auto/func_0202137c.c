#include "m2c.h"

M2C_UNK func_0201970c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0201b014(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_0201b4b4(s32, M2C_UNK);                /* extern */
s32 func_0201d080(M2C_UNK, s32, M2C_UNK);           /* extern */
s32 func_02021270();                                /* extern */
extern M2C_UNK data_021aca38;

s32 func_0202137c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_02021270();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0201970c(arg0, temp_r0, arg1);
    func_0201b4b4(temp_r0, arg1);
    temp_r4 = func_0201d080(0xA, temp_r0, 0);
    func_0201b014(&data_021aca38, temp_r0, 1);
    var_r0 = 8;
    if (temp_r4 >= 0) {
        var_r0 = 2;
    }
    return var_r0;
}
