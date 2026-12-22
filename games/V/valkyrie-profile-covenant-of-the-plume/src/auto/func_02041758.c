#include "m2c.h"

s32 func_020410c8();                                /* extern */
s32 func_02041720();                             /* extern */
M2C_UNK func_0204b818();     /* extern */
M2C_UNK func_0204b860(); /* extern */
extern M2C_UNK data_0209aecc;
extern M2C_UNK data_020b6988;

void func_02041758(s32 arg0, M2C_UNK arg1) {
    s32 var_r5;

    var_r5 = arg0;
    if (var_r5 == 0) {
        var_r5 = func_020410c8();
    }
    if (func_02041720(var_r5) != 1) {
        return;
    }
    func_0204b818(&data_020b6988, 0x129, arg1);
    func_0204b860(arg1, 0x129, &data_0209aecc, var_r5, &data_020b6988);
}
