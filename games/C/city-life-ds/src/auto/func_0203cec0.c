#include "m2c.h"

M2C_UNK func_0202f664(s32, u16, M2C_UNK);           /* extern */
extern s32 data_021a58b8;

void func_0203cec0(M2C_UNK arg0) {
    u16 var_r5;

    var_r5 = 0x22;
    do {
        func_0202f664(data_021a58b8, var_r5, arg0);
        var_r5 += 1;
    } while ((u32) var_r5 <= 0x30U);
}
