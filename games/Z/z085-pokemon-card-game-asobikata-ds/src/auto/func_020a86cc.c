#include "m2c.h"

extern s32 data_020ef8d4;

s32 func_020a86cc(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020ef8d4;
    data_020ef8d4 = arg0;
    return temp_r2;
}
