#include "m2c.h"

extern s32 data_020dd6c8;

s32 func_020710b0(s32 arg0, s32 arg1) {
    if (arg1 == 0x4E43) {
        data_020dd6c8 = 1;
    }
    return 1;
}
