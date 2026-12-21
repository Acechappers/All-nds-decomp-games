/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_02020810(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r2;
    s32 var_r3;

    var_r2 = arg2;
    var_r3 = arg0 - arg1;
    if (var_r3 < 0) {
        var_r0 = -1;
    } else {
        var_r0 = 1;
    }
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    if (var_r2 >= var_r3) {
        var_r2 = var_r3;
    }
    return (var_r2 * var_r0) + arg1;
}
