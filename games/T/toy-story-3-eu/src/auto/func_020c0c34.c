#include "m2c.h"

M2C_UNK func_02014ea8(s32, s32);                    /* extern */
extern M2C_UNK data_021b0bc4;

void func_020c0c34(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        M2C_FIELD(&data_021b0bc4, s32 *, 0x20) = 0;
        M2C_FIELD(&data_021b0bc4, s32 *, 0x14) = arg0;
        func_02014ea8(0x0400006C, arg0);
    }
    if (!(arg1 & 2)) {
        return;
    }
    M2C_FIELD(&data_021b0bc4, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021b0bc4, s32 *, 0x10) = arg0;
    func_02014ea8(0x0400106C, arg0);
}
