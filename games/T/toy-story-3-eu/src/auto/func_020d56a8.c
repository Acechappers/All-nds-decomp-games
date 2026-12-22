#include "m2c.h"

s32 func_02023554(M2C_UNK);                         /* extern */
M2C_UNK func_020a083c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020d25a0(s32, M2C_UNK);                /* extern */
M2C_UNK func_020dc2b4();                            /* extern */

void func_020d56a8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (arg1 == 0x3395ACE1) {
        temp_r0 = func_02023554(0x23C);
        if (temp_r0 != 0) {
            func_020d25a0(temp_r0, arg2);
        }
        func_020dc2b4();
    }
    func_020a083c(arg0, arg1, arg2);
}
