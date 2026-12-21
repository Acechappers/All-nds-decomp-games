#include "m2c.h"

extern M2C_UNK data_020bf1c0;
extern M2C_UNK data_020c8514;

s32 func_0201a0a4(void) {
    if (M2C_FIELD(&data_020c8514, u8 *, 0) == 1) {
        *(s32 *) 0x04000010 =
            (M2C_FIELD(&data_020bf1c0, s16 *, 0x4C) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020bf1c0, s16 *, 0x54) << 0x10));
    }
    if (M2C_FIELD(&data_020c8514, u8 *, 1) == 1) {
        *(s32 *) 0x04000014 =
            (M2C_FIELD(&data_020bf1c0, s16 *, 0x4E) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020bf1c0, s16 *, 0x56) << 0x10));
    }
    if (M2C_FIELD(&data_020c8514, u8 *, 2) == 1) {
        *(s32 *) 0x04000018 =
            (M2C_FIELD(&data_020bf1c0, s16 *, 0x50) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020bf1c0, s16 *, 0x58) << 0x10));
    }
    if (M2C_FIELD(&data_020c8514, u8 *, 3) == 1) {
        *(s32 *) 0x0400001C =
            (M2C_FIELD(&data_020bf1c0, s16 *, 0x52) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(&data_020bf1c0, s16 *, 0x5A) << 0x10));
    }
    return 0;
}
