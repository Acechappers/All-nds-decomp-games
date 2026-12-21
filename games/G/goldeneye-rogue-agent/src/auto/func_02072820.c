#include "m2c.h"

extern s32 data_020dd6e4;

s32 func_02072820(s32 arg0, s32 arg1) {
    if (arg1 == 0x4E44) {
        data_020dd6e4 = 0;
    }
    return 1;
}
