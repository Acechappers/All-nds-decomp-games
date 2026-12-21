#include "m2c.h"

M2C_UNK func_02006ac4(M2C_UNK, M2C_UNK);            /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
s32 func_0200e2fc();                                /* extern */
extern s32 data_020e65c8;

void func_0200e594(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = _Z20DisableIRQInterruptsv();
    data_020e65c8 = arg0;
    if (func_0200e2fc() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02006ac4(0xF000, var_r1);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
