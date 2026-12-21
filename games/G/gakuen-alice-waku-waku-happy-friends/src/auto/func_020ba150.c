#include "engine.h"
#include "m2c.h"

M2C_UNK func_020ba338(M2C_UNK);

s32 func_020ba150(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (func_020ba338(var_r4) != 0) {
        do {
            temp_r0 = func_020ba338(var_r4);
            var_r4  = temp_r0;
        } while (func_020ba338(temp_r0) != 0);
    }
    return var_r4;
}
