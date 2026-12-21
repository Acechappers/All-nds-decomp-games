#include "m2c.h"

M2C_UNK func_0205d6dc(s32, M2C_UNK);                /* extern */

s32 func_02049168(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_r1                   = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 + 1);
        if (temp_r1 > 0x54) {
            func_0205d6dc(M2C_FIELD(arg0, s32 *, 8), 2);
            func_0205d6dc(M2C_FIELD(arg0, s32 *, 0xC), 3);
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
        }
    } else {
        var_r4 = 1;
    }
    return var_r4;
}
