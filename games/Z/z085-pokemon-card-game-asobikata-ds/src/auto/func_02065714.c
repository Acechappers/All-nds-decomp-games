#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
M2C_UNK func_02015630(s32);                         /* extern */
s32 func_0206576c();                                /* extern */
M2C_UNK func_020657ac(s32);                         /* extern */
extern s32 data_020ee514;

void func_02065714(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = data_020ee514;
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_020657ac(temp_r4);
            func_02015630(temp_r4);
        }
        data_020ee514 = 0;
    }
    var_r0 = func_020155fc(0x68);
    if (var_r0 != 0) {
        var_r0 = func_0206576c();
    }
    data_020ee514 = var_r0;
}
