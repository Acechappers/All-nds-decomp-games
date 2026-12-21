#include "m2c.h"

s32 func_02096640(void *arg0) {
    u32 var_r2;
    void *var_r3;

    var_r3 = arg0;
    var_r2 = 0;
loop_1:
    if (M2C_FIELD(var_r3, s32 *, 4) == 2) {
        return (var_r2 * 0x38) + (s32) (arg0 + 4);
    }
    var_r2 += 1;
    var_r3 += 0x38;
    if (var_r2 >= 3U) {
        return 0;
    }
    goto loop_1;
}
