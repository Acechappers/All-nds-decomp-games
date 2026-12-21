#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_020321b0(s32 arg0) {
    if (arg0 >= 1) {
        if (M2C_FIELD(&data_020d630c, s32 *, 0x34) & 0x400) {
            M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 8);
        }
        M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 0x400);
    }
    if (arg0 < 3) {
        return;
    }
    if (M2C_FIELD(&data_020d630c, s32 *, 0x34) & 4) {
        M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 0x10);
    }
    M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 4);
}
