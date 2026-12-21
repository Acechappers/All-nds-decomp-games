#include "m2c.h"

s32 func_020ac4b0();                                /* extern */
M2C_UNK func_020ac578();                            /* extern */
M2C_UNK func_020bb0d0(M2C_UNK);                     /* extern */
s32 func_020bc67c();                                /* extern */
extern s32 data_020f21d0;

void func_020ac518(s32 arg0) {
    if (!(arg0 & func_020ac4b0())) {
        return;
    }
    func_020ac578();
    if (func_020ac4b0() & 0x20) {
        return;
    }
    do {
        if ((data_020f21d0 != 0) && (func_020bc67c() != 0)) {
            func_020bb0d0(1);
        }
    } while (!(func_020ac4b0() & 0x20));
}
