#include "m2c.h"

M2C_UNK func_02006184();            /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
s32 func_0200eb54();                                /* extern */
extern s32 data_020ac768;

void func_0200edec(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02006a40();
    data_020ac768 = arg0;
    if (func_0200eb54() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02006184(0xF000, var_r1);
    }
    func_02006a54(temp_r4);
}
