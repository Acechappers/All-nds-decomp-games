#include "m2c.h"

M2C_UNK func_02043350();                        /* extern */
extern s8 data_020b74d4;

void func_020433bc(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_020b74d4;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_02043350(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x34;
    } while (var_r4 < 4);
}
