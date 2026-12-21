/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_020ddc30;

void func_02071b7c(void) {
    M2C_FIELD(&data_020ddc30, s32 *, 0x54) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x30);
    M2C_FIELD(&data_020ddc30, s32 *, 0x64) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x2C);
    M2C_FIELD(&data_020ddc30, s32 *, 0x6C) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x2C);
    M2C_FIELD(&data_020ddc30, s32 *, 0x7C) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x24);
    M2C_FIELD(&data_020ddc30, s32 *, 0x5C) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x24);
    M2C_FIELD(&data_020ddc30, s32 *, 0x74) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x24);
    M2C_FIELD(&data_020ddc30, s32 *, 0x84) = (s32) M2C_FIELD(&data_020ddc30, s32 *, 0x50);
}
