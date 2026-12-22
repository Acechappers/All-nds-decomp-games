#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
s32 func_0203be8c();                             /* extern */
M2C_UNK func_02041e3c();                    /* extern */
extern M2C_UNK data_02099fe8;

void func_0203d888(void *arg0, s16 arg1) {
    s32 var_r2;

    if (arg0 == NULL) {
        func_0203a84c(&data_02099fe8);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x40) = arg1;
    if (M2C_FIELD(arg0, s8 *, 0xA9) != 1) {
        var_r2 = 0;
    } else {
        var_r2 = func_0203be8c(M2C_FIELD(arg0, s32 *, 4));
    }
    func_02041e3c(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s16 *, 0x40) + var_r2);
}
