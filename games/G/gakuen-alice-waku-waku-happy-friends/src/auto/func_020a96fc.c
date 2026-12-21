#include "engine.h"
#include "m2c.h"

M2C_UNK func_020302cc(M2C_UNK, M2C_UNK);
M2C_UNK func_02030938(M2C_UNK, M2C_UNK);

s32 func_020a96fc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x958);
    if (arg2 == 0) {
        return func_020302cc(temp_r0, arg1);
    }
    return func_02030938(temp_r0, arg1);
}
