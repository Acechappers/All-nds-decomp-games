#include "m2c.h"

M2C_UNK func_0201816c(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020181c8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02018230();                                /* extern */

s32 func_0201829c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02018230();
    if (temp_r0_2 != 0xFF) {
        return temp_r0_2;
    }
    temp_r0 = func_020181c8(arg0, arg1);
    if (temp_r0 != 0xFF) {
        return temp_r0;
    }
    func_0201816c(arg0, arg1);
    return 0;
}
