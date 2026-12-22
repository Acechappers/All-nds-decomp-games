#include "m2c.h"

extern s32 data_020b26b0;

s32 func_0202a850(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020b26b0;
    data_020b26b0 = arg0;
    return temp_r2;
}
