#include "m2c.h"

M2C_UNK func_020013cc(void *, s32);                 /* extern */

void func_020015bc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (temp_r0 - 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_020013cc(arg0 + 0x14, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
