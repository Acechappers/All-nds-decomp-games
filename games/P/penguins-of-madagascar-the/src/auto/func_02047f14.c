#include "m2c.h"

M2C_UNK func_02048080();                            /* extern */
extern M2C_UNK *data_02156bb8;
extern M2C_UNK *data_02156bbc;
extern M2C_UNK data_021865e4;
extern M2C_UNK func_02047f68;
extern M2C_UNK func_0204803c;

void func_02047f14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_021865e4, s32 *, 8)    = arg0;
    M2C_FIELD(&data_021865e4, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_021865e4, s32 *, 0x10) = arg2;
    func_02048080();
    if (arg3 == 0) {
        return;
    }
    data_02156bb8 = &func_02047f68;
    data_02156bbc = &func_0204803c;
}
