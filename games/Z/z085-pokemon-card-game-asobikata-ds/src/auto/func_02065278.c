#include "m2c.h"

M2C_UNK func_020b0e3c(s32, s32);                    /* extern */

void func_02065278(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 1;
    if (arg1 == 0) {
        var_r4 = 0;
    }
    if (arg1 == 0) {
        func_020b0e3c(0x0400006C, arg2);
        M2C_FIELD(((var_r4 * 0x14) + arg0), s32 *, 8) = arg2;
        return;
    }
    func_020b0e3c(0x0400106C, arg2);
    M2C_FIELD(((var_r4 * 0x14) + arg0), s32 *, 8) = arg2;
}
