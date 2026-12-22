#include "m2c.h"

s32 func_02062fe8();                                /* extern */

s32 func_0207481c(void *arg0, void *arg1) {
    s32 var_r1;

    if (func_02062fe8() == 0) {
        var_r1 = 0;
    } else {
        var_r1                       = 1;
        M2C_FIELD(arg0, u8 *, 0x10C) = (u8) M2C_FIELD(arg1, u8 *, 0x10C);
        M2C_FIELD(arg0, u8 *, 0x10D) = (u8) M2C_FIELD(arg1, u8 *, 0x10D);
    }
    if (var_r1 == 0) {
        return 0;
    }
    return 1;
}
