#include "m2c.h"

M2C_UNK func_020c3680();                            /* extern */
s32 func_020cd080(M2C_UNK);                         /* extern */
extern s32 data_021212f8;

s32 func_020c36a0(void) {
    if ((data_021212f8 == 0) && (func_020cd080(0x40) != 0)) {
        func_020c3680();
    }
    return data_021212f8;
}
