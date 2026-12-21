#include "m2c.h"

s32 func_0205423c(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0213e830;

void func_02059b38(void *arg0) {
    M2C_UNK var_r3;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0) == 0xFFFF) {
        return;
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 0x1C) >= 3U) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = func_0205423c(&data_0213e830, arg0, 0, var_r3);
}
