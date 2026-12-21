#include "engine.h"
#include "m2c.h"

M2C_UNK func_020709c8(M2C_UNK);

s32 func_02073ac8(s32 arg0) {
    s32 temp_r0;

    temp_r0                     = func_020709c8(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 2);
    return temp_r0;
}
