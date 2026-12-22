#include "m2c.h"

void func_02138cac(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC8) - M2C_FIELD(arg0, s32 *, 0xCC);
    var_r3  = arg1 * temp_r2;
    var_r1  = temp_r2 << 0xC;
    if (var_r3 <= (s32) (temp_r2 << 0xC)) {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        var_r1 = var_r3;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = var_r1;
}
