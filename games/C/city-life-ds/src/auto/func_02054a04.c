#include "m2c.h"

u32 func_02054a04(void *arg0, u32 arg1) {
    u32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1F) >> 0x1F;
            break;
        case 1:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1E) >> 0x1F;
            break;
        case 2:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1D) >> 0x1F;
            break;
        case 3:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1C) >> 0x1F;
            break;
        case 4:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1B) >> 0x1F;
            break;
        case 5:
            var_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x30) << 0x1A) >> 0x1F;
            break;
    }
    return var_r2;
}
