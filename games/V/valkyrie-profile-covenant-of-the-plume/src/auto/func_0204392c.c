#include "m2c.h"

M2C_UNK func_02043928();                        /* extern */
extern s8 data_020b76d8;

void func_0204392c(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_020b76d8;
    var_r4 = 0;
    do {
        if (*var_r5 != 0) {
            func_02043928(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x38;
    } while (var_r4 < 0xA);
}
