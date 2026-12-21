#include "m2c.h"

extern void *data_021587c0;

s32 func_02030d0c(s32 arg0, s32 arg1) {
    s32 var_r2;
    void *var_r3;

    var_r2 = 0;
    var_r3 = data_021587c0;
loop_1:
    if (arg1 != M2C_FIELD(var_r3, u8 *, 0x15FC)) {
        var_r2 += 1;
        var_r3 += 1;
        if (var_r2 < 4) {
            goto loop_1;
        }
    }
    return 0;
}
