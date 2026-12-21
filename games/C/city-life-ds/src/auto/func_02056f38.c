#include "m2c.h"

s32 func_02098b6c(s16);                             /* extern */

s8 func_02056f38(void *arg0) {
    s8 var_r4;
    u8 temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    var_r4  = -1;
    if (func_02098b6c(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        temp_r0 = M2C_FIELD(temp_r5, u8 *, 0x5C);
        if ((u32) temp_r0 < 6U) {
            var_r4 = (s8) temp_r0;
        }
    }
    return var_r4;
}
