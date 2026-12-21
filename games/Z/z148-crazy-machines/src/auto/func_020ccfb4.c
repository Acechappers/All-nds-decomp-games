#include "m2c.h"

extern M2C_UNK data_02151a1c;

u16 func_020ccfb4(s32 arg0) {
    u32 temp_r2;
    u32 var_r0;

    temp_r2 = (M2C_FIELD(&data_02151a1c, s32 *, 0x64) * M2C_FIELD(&data_02151a1c, u32 *, 0x60)) +
              M2C_FIELD(&data_02151a1c, s32 *, 0x68);
    M2C_FIELD(&data_02151a1c, u32 *, 0x60) = temp_r2;
    if (arg0 == 0) {
        var_r0 = temp_r2 >> 0x10;
    } else {
        var_r0 = (u32) ((temp_r2 >> 0x10) * arg0) >> 0x10;
    }
    return (u16) var_r0;
}
