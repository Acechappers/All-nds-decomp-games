#include "m2c.h"

M2C_UNK func_02006218(s32, M2C_UNK, s32);           /* extern */

void func_020c9854(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r2 < 0) {
        var_r2 = 0;
    }
    if (var_r2 < var_r1) {
        var_r1 = var_r2;
    }
    var_r2_2 = var_r1 - var_r2;
    if (var_r2_2 < 0) {
        var_r2_2 = 0 - var_r2_2;
    }
    func_02006218(arg0 + 4 + (var_r1 << 8), 0, var_r2_2 << 8);
}
