#include "m2c.h"

s32 func_02000e44();                        /* extern */

void func_020801d8(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x84) & 8) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r1 <= 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02000e44(M2C_FIELD(arg0, s32 *, 0xB0) << 0xC, temp_r1 << 0xC);
    }
    temp_r2                         = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r2, s32 *, 0x28) = var_r0;
    M2C_FIELD(temp_r2, s8 *, 0x1A)  = 1;
}
