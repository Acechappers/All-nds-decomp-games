#include "m2c.h"

M2C_UNK func_0204825c();                            /* extern */
extern M2C_UNK *data_02156bc0;
extern M2C_UNK *data_02156bc4;
extern M2C_UNK data_021865f8;
extern M2C_UNK func_0204816c;
extern M2C_UNK func_020481f0;

void func_02048114(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_021865f8, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_021865f8, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_021865f8, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_021865f8, s32 *, 0x18) = arg3;
    func_0204825c();
    if (arg4 == 0) {
        return;
    }
    data_02156bc0 = &func_0204816c;
    data_02156bc4 = &func_020481f0;
}
