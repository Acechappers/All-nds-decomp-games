#include "m2c.h"

M2C_UNK func_02028d08();                            /* extern */
extern M2C_UNK *data_02096ecc;
extern M2C_UNK *data_02096ed0;
extern M2C_UNK data_020af2c8;
extern M2C_UNK func_02028c04;
extern M2C_UNK func_02028c94;

void func_02028bac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020af2c8, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020af2c8, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020af2c8, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_020af2c8, s32 *, 0x18) = arg3;
    func_02028d08();
    if (arg4 == 0) {
        return;
    }
    data_02096ecc = &func_02028c04;
    data_02096ed0 = &func_02028c94;
}
