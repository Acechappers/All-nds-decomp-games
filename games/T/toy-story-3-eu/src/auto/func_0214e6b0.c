#include "m2c.h"

s32 func_0214e4ac(M2C_UNK *, M2C_UNK *, u32, s32);  /* extern */
extern M2C_UNK data_021be93c;
extern M2C_UNK data_021be940;

s32 func_0214e6b0(s32 arg0) {
    if (func_0214e4ac(&data_021be93c, &data_021be940, (u32) (arg0 << 0x10) >> 0xD, ((u32) (arg0 & ~0xFFFF) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
