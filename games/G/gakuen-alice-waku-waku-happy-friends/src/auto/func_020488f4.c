#include "m2c.h"

M2C_UNK func_02066a7c(s32, s32);                    /* extern */

void func_020488f4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x60);
    if (arg1 == 0) {
        func_02066a7c(temp_r0, M2C_FIELD(arg0, s32 *, 0x38));
        return;
    }
    func_02066a7c(temp_r0, M2C_FIELD(arg0, s32 *, 0x3C));
}
