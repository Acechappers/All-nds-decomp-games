#include "engine.h"
#include "m2c.h"

M2C_UNK func_020cb9f8(M2C_UNK);

s32 func_020cb7d4(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (func_020cb9f8(var_r4) != 0) {
        do {
            temp_r0 = func_020cb9f8(var_r4);
            var_r4  = temp_r0;
        } while (func_020cb9f8(temp_r0) != 0);
    }
    return var_r4;
}
