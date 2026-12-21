#include "m2c.h"

extern M2C_UNK data_020d2754;

s32 func_0206546c(void *arg0, s32 arg1) {
    s32 var_r3;
    u16 temp_r2;

    temp_r2 = *((u16 *) ((s8 *) &data_020d2754 + (arg1 * 2)));
    var_r3  = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0) & temp_r2) && (M2C_FIELD(arg0, u16 *, 2) & temp_r2)) {
        var_r3 = 1;
    }
    return var_r3;
}
