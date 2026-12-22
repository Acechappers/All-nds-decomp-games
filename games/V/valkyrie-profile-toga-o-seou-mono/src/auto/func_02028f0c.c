#include "m2c.h"

M2C_UNK func_02029070();                            /* extern */
extern M2C_UNK *data_02096ed4;
extern M2C_UNK *data_02096ed8;
extern M2C_UNK data_020af2e4;
extern M2C_UNK func_02028f60;
extern M2C_UNK func_0202902c;

void func_02028f0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020af2e4, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020af2e4, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_020af2e4, s32 *, 0x10) = arg2;
    func_02029070();
    if (arg3 == 0) {
        return;
    }
    data_02096ed4 = &func_02028f60;
    data_02096ed8 = &func_0202902c;
}
