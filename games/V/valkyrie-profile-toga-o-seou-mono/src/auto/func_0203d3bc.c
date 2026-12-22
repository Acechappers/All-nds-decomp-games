#include "m2c.h"

M2C_UNK func_0203d21c();                        /* extern */
extern s8 data_020b4e58;

void func_0203d3bc(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_020b4e58;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_0203d21c(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xC4;
    } while (var_r4 < 4);
}
