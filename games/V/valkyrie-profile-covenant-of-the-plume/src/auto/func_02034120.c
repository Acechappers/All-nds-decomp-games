#include "m2c.h"

s32 func_02034120(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (arg0 == var_r1) {
        return 0;
    }
    if ((var_r1 >= 0x61) && (var_r1 <= 0x7A)) {
        var_r1 = (s32) (s8) (var_r1 - 0x20);
    }
    if (arg0 == var_r1) {
        return 0;
    }
    if (arg0 > var_r1) {
        return 1;
    }
    return -1;
}
