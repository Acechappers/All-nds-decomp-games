#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
M2C_UNK func_02075918(s32, s32);                    /* extern */
extern M2C_UNK data_020deac0;
extern s32 data_020eea14;

void func_02094424(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 != 0) {
        return;
    }
    temp_r4 = data_020eea14;
    func_02075918(temp_r4, func_0207140c(&data_020deac0));
}
