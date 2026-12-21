#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202b020(M2C_UNK);

s32 func_0202ae58(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (func_0202b020(var_r4) != 0) {
        do {
            temp_r0 = func_0202b020(var_r4);
            var_r4  = temp_r0;
        } while (func_0202b020(temp_r0) != 0);
    }
    return var_r4;
}
