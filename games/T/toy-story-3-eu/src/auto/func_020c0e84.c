#include "m2c.h"

M2C_UNK func_02014ea8(s32, s32);                    /* extern */
extern M2C_UNK data_021b0bc4;

void func_020c0e84(void) {
    if (M2C_FIELD(&data_021b0bc4, s32 *, 0x20) != 0) {
        func_02014ea8(0x0400006C, M2C_FIELD(&data_021b0bc4, s32 *, 0xC));
    }
    if (M2C_FIELD(&data_021b0bc4, s32 *, 0x1C) == 0) {
        return;
    }
    func_02014ea8(0x0400106C, M2C_FIELD(&data_021b0bc4, s32 *, 4));
}
