#include "m2c.h"

M2C_UNK func_02024a44(s32, s32, M2C_UNK, s32, s32, s32); /* extern */

void func_02052394(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_r4;

    var_r4 = arg3;
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x10) == 2) {
        var_r4 += 0x120;
    }
    if (arg1 & 1) {
        func_02024a44(M2C_FIELD(arg0, s32 *, 0x20), arg4, 0, arg2, arg5, 0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    func_02024a44(M2C_FIELD(arg0, s32 *, 0x20), arg4, 1, var_r4, arg5, 0);
}
