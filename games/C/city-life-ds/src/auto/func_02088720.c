#include "m2c.h"

s32 func_02088720(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r3;

    if (arg1 < 0) {
        var_r0_2 = 0 - arg1;
    } else {
        var_r0_2 = arg1;
    }
    if (arg2 < 0) {
        var_r3 = 0 - arg2;
    } else {
        var_r3 = arg2;
    }
    if (var_r3 > (s32) (var_r0_2 * 2)) {
        var_r0 = 1;
    } else if (var_r0_2 > (s32) (var_r3 * 2)) {
        var_r0 = 3;
    } else {
        var_r0 = 2;
    }
    if (arg1 < 0) {
        if (arg2 >= 0) {
            var_r0 = 6 - var_r0;
        }
        return var_r0;
    }
    if (arg2 < 0) {
        return (0xA - var_r0) & 7;
    }
    return var_r0 + 4;
}
