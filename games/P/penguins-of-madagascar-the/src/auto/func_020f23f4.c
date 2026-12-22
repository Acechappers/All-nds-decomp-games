#include "engine.h"
#include "m2c.h"

M2C_UNK func_02038b30(M2C_UNK, M2C_UNK);

s32 func_020f23f4(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r2;
    void *temp_r0;

    temp_r0 = *(M2C_UNK *) arg0;
    var_r2  = 0x7F;
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x1C);
    if (temp_r1 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x18);
        if (temp_r0_2 <= temp_r1) {
            var_r2 = func_02038b30(temp_r0_2, temp_r1);
        }
    }
    if (var_r2 <= 0) {
        var_r2 = 0;
    }
    if (var_r2 > 0x7F) {
        var_r2 = 0x7F;
    }
    return var_r2;
}
