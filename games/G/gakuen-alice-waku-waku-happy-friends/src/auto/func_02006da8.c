#include "engine.h"
#include "m2c.h"

extern s32 data_02150d8c;

s32 func_02006da8(void) {
    s32 temp_r0;

    temp_r0       = data_02150d8c + 1;
    data_02150d8c = temp_r0;
    return temp_r0;
}
