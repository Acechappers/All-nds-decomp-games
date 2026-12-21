/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200793c(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
s32 func_02012398();                                /* extern */
extern s32 data_021541e0;

void func_02012088(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02007e20();
    data_021541e0 = arg0;
    if (func_02012398() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0200793c(0xF000, var_r1);
    }
    func_02007e34(temp_r4);
}
