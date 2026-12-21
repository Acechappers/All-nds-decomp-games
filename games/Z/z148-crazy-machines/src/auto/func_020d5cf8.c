#include "m2c.h"

M2C_UNK func_020cd4f4(void *, s32, s32);            /* extern */

void func_020d5cf8(void *arg0) {
    s32 var_r0;

    func_020cd4f4(arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x8C) > 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
}
