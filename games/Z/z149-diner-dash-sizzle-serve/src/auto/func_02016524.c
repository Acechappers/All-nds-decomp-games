#include "m2c.h"

M2C_UNK func_02040e74(s32, M2C_UNK, s8);            /* extern */
extern M2C_UNK data_020b7a20;
extern M2C_UNK data_027e0000;

void func_02016524(void) {
    M2C_FIELD(&data_020b7a20, s32 *, 0) = (s32) (M2C_FIELD(&data_020b7a20, s32 *, 0) + 1);
    if (M2C_FIELD(&data_020b7a20, u8 *, 0x18) != 0) {
        func_02040e74(0x04000050, 0x3F, M2C_FIELD(&data_020b7a20, s8 *, 0x1B));
    }
    if (M2C_FIELD(&data_020b7a20, u8 *, 0x19) != 0) {
        func_02040e74(0x04001050, 0x3F, M2C_FIELD(&data_020b7a20, s8 *, 0x1D));
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
