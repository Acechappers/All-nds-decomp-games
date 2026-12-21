#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */

s32 func_020f7ef4(void **arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg0, s32(**)(), 0x20)(arg0);
    if (temp_r0 == 1) {
        return 0;
    }
    if (temp_r0 == 2) {
        return 1;
    }
    func_020081b8();
    return -1;
}
