/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0211d57c(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;

    M2C_FIELD(arg0, s32 *, 0x40)  = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x1B0) != 0) {
        if (arg1 > 0x80) {
            var_r3 = 0x100 - M2C_FIELD(arg0, s16 *, 0x98);
        } else {
            var_r3 = 0 - M2C_FIELD(arg0, s16 *, 0x94);
        }
        M2C_FIELD(arg0, s32 *, 0x208) = (s32) M2C_FIELD(arg0, s32 *, 0x1CC);
        M2C_FIELD(arg0, s32 *, 0x204) = var_r3;
        M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x204) = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1CC) > 0x60) {
        var_r2 = 0xC0 - M2C_FIELD(arg0, s16 *, 0x9A);
    } else {
        var_r2 = 0 - M2C_FIELD(arg0, s16 *, 0x96);
    }
    M2C_FIELD(arg0, s32 *, 0x208) = var_r2;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
}
