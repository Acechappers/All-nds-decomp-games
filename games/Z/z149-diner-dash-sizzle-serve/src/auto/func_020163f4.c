#include "m2c.h"

s32 _Z24NitroVM_WriteOutFilePathP7NitroVMPcj(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02014dc4(M2C_UNK);                     /* extern */

void func_020163f4(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_r0;

    if (_Z24NitroVM_WriteOutFilePathP7NitroVMPcj(arg0 + 8, arg1, 0x80) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_02014dc4(var_r0);
}
