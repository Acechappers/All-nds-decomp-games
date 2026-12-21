#include "engine.h"
#include "m2c.h"

M2C_UNK func_02071e28(M2C_UNK);

s32 func_0209298c(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 4)) {
        temp_r4 = func_02071e28(arg0);
        if (temp_r4 == func_02071e28(arg1)) {
            return 1;
        }
    }
    return 0;
}
