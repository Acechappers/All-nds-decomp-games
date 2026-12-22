#include "m2c.h"

s32 func_02047e60(M2C_UNK *, M2C_UNK *, u32, s32);  /* extern */
extern M2C_UNK data_021865e4;
extern M2C_UNK data_021865e8;

s32 func_0204803c(s32 arg0) {
    if (func_02047e60(&data_021865e4, &data_021865e8, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
