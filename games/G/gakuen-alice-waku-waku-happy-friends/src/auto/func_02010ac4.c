/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200fcfc(M2C_UNK, M2C_UNK);                /* extern */
void *func_0200fe1c();                              /* extern */
s32 func_0200fea4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200ffd0(M2C_UNK, M2C_UNK);            /* extern */

s32 func_02010ac4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200fcfc(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2                          = func_0200fe1c();
    M2C_FIELD(temp_r0_2, s16 *, 0x150) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x14C) = 0;
    func_0200ffd0(8, arg0);
    var_r0 = func_0200fea4(8, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
