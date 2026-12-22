#include "m2c.h"

M2C_UNK func_0214e874();                            /* extern */
extern M2C_UNK *data_021a5d28;
extern M2C_UNK *data_021a5d2c;
extern M2C_UNK data_021be950;
extern M2C_UNK func_0214e784;
extern M2C_UNK func_0214e808;

void func_0214e72c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_021be950, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_021be950, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_021be950, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_021be950, s32 *, 0x18) = arg3;
    func_0214e874();
    if (arg4 == 0) {
        return;
    }
    data_021a5d28 = &func_0214e784;
    data_021a5d2c = &func_0214e808;
}
