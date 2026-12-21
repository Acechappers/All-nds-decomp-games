#include "engine.h"
#include "m2c.h"

M2C_UNK func_020476fc(M2C_UNK);

s32 func_020401a8(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x374);
    var_r1  = 0;
    if (temp_r0 != 0) {
        var_r1 = func_020476fc(temp_r0);
    }
    return var_r1;
}
