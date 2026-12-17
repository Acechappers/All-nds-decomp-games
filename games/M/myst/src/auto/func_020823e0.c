#include "m2c.h"

M2C_UNK func_020884f0(M2C_UNK);                     /* extern */
s32 func_020897f0();                                /* extern */
s32 func_02082370();                                /* extern */
M2C_UNK func_02082440();                            /* extern */
extern s32 data_0217fe14;

void func_020823e0(s32 arg0) {
    if (!(arg0 & func_02082370())) {
        return;
    }
    func_02082440();
    if (func_02082370() & 0x20) {
        return;
    }
    do {
        if ((data_0217fe14 != 0) && (func_020897f0() != 0)) {
            func_020884f0(1);
        }
    } while (!(func_02082370() & 0x20));
}
