#include "engine.h"
#include "m2c.h"

M2C_UNK func_020d34c0(M2C_UNK);

s32 func_020d32d0(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (func_020d34c0(var_r4) != 0) {
        do {
            temp_r0 = func_020d34c0(var_r4);
            var_r4  = temp_r0;
        } while (func_020d34c0(temp_r0) != 0);
    }
    return var_r4;
}
