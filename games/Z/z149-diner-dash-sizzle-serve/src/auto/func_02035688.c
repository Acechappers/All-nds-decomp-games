#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_020e130c;

s32 func_02035688(void) {
    s32 temp_r0;

    temp_r0                                 = M2C_FIELD(&data_020e130c, s32 *, 0x558) - 1;
    M2C_FIELD(&data_020e130c, s32 *, 0x558) = temp_r0;
    return temp_r0;
}
