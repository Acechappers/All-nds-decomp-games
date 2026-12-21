#include "m2c.h"

extern void *data_021587c0;

void func_02030c78(s32 arg0, s8 arg1) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = data_021587c0;
loop_1:
    if (M2C_FIELD(var_r3, u8 *, 0x15FC) == 0) {
        M2C_FIELD((data_021587c0 + var_r2), s8 *, 0x15FC) = arg1;
        return;
    }
    var_r2 += 1;
    var_r3 += 1;
    if (var_r2 >= 3) {
        return;
    }
    goto loop_1;
}
