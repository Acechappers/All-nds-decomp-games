#include "m2c.h"

s32 func_0202a894(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r0 < var_r1) {
        var_r2 = var_r0;
    } else {
        var_r2 = var_r1;
    }
    return (((var_r0 + var_r1) - (var_r2 >> 1)) - (var_r2 >> 2)) + (var_r2 >> 3);
}
