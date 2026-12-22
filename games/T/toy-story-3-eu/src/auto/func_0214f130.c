#include "m2c.h"

s32 func_0214f130(void *arg0, u32 arg1) {
    s32 var_r2;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x1C);
    if (arg1 < (u32) M2C_FIELD(temp_r3, u16 *, 0)) {
        temp_r2                     = M2C_FIELD(temp_r3, s32 *, 0xC) + (arg1 * 8);
        M2C_FIELD(arg0, void **, 0) = temp_r2;
        if (M2C_FIELD(temp_r2, u16 *, 4) != 0) {
            M2C_FIELD(arg0, void **, 4) = temp_r2;
        }
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return var_r2;
}
