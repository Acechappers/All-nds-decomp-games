#include "m2c.h"

M2C_UNK func_02042b34();                        /* extern */
M2C_UNK func_020436c8();                            /* extern */
M2C_UNK func_02043f74();                            /* extern */
extern s32 data_020b74d0;
extern s8 data_020b74d4;

void func_02042860(void) {
    s32 temp_r1;
    s32 var_r4;
    s8 *var_r5;

    temp_r1       = data_020b74d0 - 1;
    data_020b74d0 = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    var_r5 = &data_020b74d4;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_02042b34(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x34;
    } while (var_r4 < 4);
    func_02043f74();
    func_020436c8();
}
