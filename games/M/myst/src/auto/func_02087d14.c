#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0217fe08;

s32 func_02087d14(void) {
    s32 temp_r0;

    temp_r0                                = M2C_FIELD(&data_0217fe08, s32 *, 0x18) + 1;
    M2C_FIELD(&data_0217fe08, s32 *, 0x18) = temp_r0;
    return temp_r0;
}
