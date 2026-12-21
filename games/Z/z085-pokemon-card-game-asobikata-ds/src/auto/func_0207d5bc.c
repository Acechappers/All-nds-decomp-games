#include "m2c.h"

M2C_UNK func_02073034(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_0207f554(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

s32 func_0207d5bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_0207f554(arg0, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02073034(arg1, arg0, temp_r0);
    return 1;
}
