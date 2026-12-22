#include "m2c.h"

s32 func_02028ae0();  /* extern */
extern M2C_UNK data_020af2e4;
extern M2C_UNK data_020af2e8;

s32 func_0202902c(s32 arg0) {
    if (func_02028ae0(&data_020af2e4, &data_020af2e8, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
