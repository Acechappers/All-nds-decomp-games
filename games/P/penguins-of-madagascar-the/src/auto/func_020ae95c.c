#include "m2c.h"

M2C_UNK func_020f4b9c();                            /* extern */
M2C_UNK func_020f7628(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02156c78;

s32 func_020ae95c(s32 *arg0, u32 *arg1) {
    s32 var_r0;
    u32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 >= 4U) {
        func_020f7628(&data_02156c78);
        func_020f4b9c();
    }
    var_r0 = 1;
    if (!(*arg0 & (1 << temp_r4))) {
        var_r0 = 0;
    }
    return var_r0;
}
