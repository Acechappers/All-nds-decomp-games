#include "m2c.h"

M2C_UNK func_020ae930();                            /* extern */
extern s32 data_02188244;

void func_020f1b54(void *arg0, s32 arg1) {
    u32 var_r1;

    if (data_02188244 != 0) {
        func_020ae930();
    }
    var_r1 = M2C_FIELD(arg0, u32 *, 8) + arg1;
    if (var_r1 == 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x3E7U) {
        var_r1 = 0x3E7;
    }
    M2C_FIELD(arg0, u32 *, 8) = var_r1;
}
