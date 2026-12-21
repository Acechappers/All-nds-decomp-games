#include "m2c.h"

u32 func_0203ee24(u32 arg0, u32 arg1, s32 arg2) {
    u32 var_r0;

    if (arg2 != 0) {
        if (arg1 <= arg0) {
            var_r0 = (arg0 & 3) + (arg0 >> 2);
        } else {
            var_r0 = arg0 >> 2;
        }
        return var_r0;
    }
    if (arg1 <= arg0) {
        return (arg0 & 1) + (arg0 >> 1);
    }
    return arg0 >> 1;
}
