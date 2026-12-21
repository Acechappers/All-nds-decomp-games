#include "m2c.h"

extern s32 data_020c5408;

s32 func_02037e04(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020c5408;
    data_020c5408 = arg0;
    return temp_r2;
}
