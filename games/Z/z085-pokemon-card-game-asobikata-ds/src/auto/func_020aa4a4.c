#include "m2c.h"

M2C_UNK func_020a7d24();                            /* extern */

void func_020aa4a4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r1 == 0) {
        return;
    }
    temp_r1_2                     = temp_r1 - 1;
    M2C_FIELD(arg0, s32 *, 0x128) = temp_r1_2;
    if (temp_r1_2 != 0) {
        return;
    }
    func_020a7d24();
}
