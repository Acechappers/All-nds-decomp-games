#include "m2c.h"
s32 func_02000e54(s32, s32);
s32 func_02000e18(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02000e54(arg0 + (4 - (arg0 & 3)), arg1);
    if (temp_r0 != 0) {
        return temp_r0 + 8;
    }
    return 0;
}
