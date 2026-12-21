#include "engine.h"
#include "m2c.h"

extern s32 data_020e4554;

s32 func_02043964(void) {
    s32 temp_r0;

    temp_r0       = data_020e4554 + 1;
    data_020e4554 = temp_r0;
    return temp_r0;
}
