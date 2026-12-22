#include "m2c.h"

M2C_UNK func_02042090();                        /* extern */
extern s8 data_020b6d98;

void func_020420c0(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_020b6d98;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_02042090(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x84;
    } while (var_r4 < 0xA);
}
