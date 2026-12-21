#include "m2c.h"

extern s32 data_02157714;

s32 func_020230f0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02157714;
    data_02157714 = arg0;
    return temp_r2;
}
