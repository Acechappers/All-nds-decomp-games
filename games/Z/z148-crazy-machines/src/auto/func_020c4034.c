#include "m2c.h"

s32 func_020c4034(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) + 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    return temp_r1;
}
