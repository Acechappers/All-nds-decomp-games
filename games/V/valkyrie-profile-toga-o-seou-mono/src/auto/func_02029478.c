#include "m2c.h"

s32 func_020201b8();                  /* extern */
M2C_UNK func_02029a18();                /* extern */
extern M2C_UNK data_020b1718;

void func_02029478(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r6;

    var_r6 = func_020201b8(&data_020b1718, 0);
    if (var_r6 == 0) {
        return;
    }
    do {
        temp_r4 = func_020201b8(&data_020b1718, var_r6);
        func_02029a18(var_r6, arg0);
        var_r6 = temp_r4;
    } while (temp_r4 != 0);
}
