#include "m2c.h"

void func_0202cbc0(void *arg0, s32 arg1) {
    s32 var_r3;

    if (arg0 != NULL) {
        if (((s32) (M2C_FIELD(arg0, s32 *, 0) << 0xC) >> 0x1C) == 2) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        *(u32 *) 0x040004AC = (u32) (M2C_FIELD(arg0, s32 *, 4) + arg1) >> (4 - var_r3);
        return;
    }
    *(M2C_UNK *) 0x040004AC = 0U;
}
