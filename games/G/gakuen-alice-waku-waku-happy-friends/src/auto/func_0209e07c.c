#include "m2c.h"

void func_0209e07c(void *arg0) {
    s32 temp_r2;
    u16 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2CC);
    if (temp_r2 == -1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x18) = 0;
        return;
    }
    var_r3                                                 = (u16) temp_r2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x18) = 1;
    if ((u32) var_r3 > 4U) {
        var_r3 = 4;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x14) = var_r3;
}
