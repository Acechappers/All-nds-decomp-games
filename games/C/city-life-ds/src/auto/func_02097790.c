#include "m2c.h"

s32 func_0209794c();                                /* extern */
extern M2C_UNK data_020a10f0;
extern M2C_UNK data_020a11f0;

s32 func_02097790(void) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020a10f0, s32 *, 0x158) - func_0209794c();
    return temp_r4 - (temp_r4 % (u16) M2C_FIELD(&data_020a11f0, u16 *, 0x5C));
}
