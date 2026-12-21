#include "m2c.h"

s32 func_02057f60(void *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x18);
            break;
        case 1:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
            break;
        case 2:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x20);
            break;
        case 3:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x24);
            break;
        case 4:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x28);
            break;
        case 5:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
            break;
        case 6:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x30);
            break;
        case 7:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x34);
            break;
    }
    return var_r2;
}
