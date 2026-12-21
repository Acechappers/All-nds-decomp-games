#include "m2c.h"

extern void *data_021587c0;

void func_02030cc0(s32 arg0, s32 arg1) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = data_021587c0;
loop_1:
    if (arg1 == M2C_FIELD(var_r3, u8 *, 0x15FC)) {
        M2C_FIELD((data_021587c0 + var_r2), s8 *, 0x15FC) = 0;
        return;
    }
    var_r2 += 1;
    var_r3 += 1;
    if (var_r2 >= 4) {
        return;
    }
    goto loop_1;
}
